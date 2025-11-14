#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// #define MAX_STUDENTS 100
#define SUBJECTS 5

// too calucle the grade
char calculateGrade(float percentage) {
    if (percentage >= 90) return 'A';
    else if (percentage >= 80) return 'B';
    else if (percentage >= 70) return 'C';
    else if (percentage >= 60) return 'D';
    else return 'F';
}

// reesult display
// void displayResults(int count, char name[][50], int roll[], int marks[][SUBJECTS],
//                     int total[], float percentage[], char grade[], char status[][10]) {
void displayResults(int count, char **name, int *roll, int **marks,
                    int *total, float *percentage, char *grade, char **status) {   
if (count == 0) {
        printf("\nNo records available to display!\n");
        return;
    }

    printf("\n=====================================================================\n");
    printf("                   UNIVERSITY EXAMINATION RESULTS                   \n");
    printf("====================================================================\n");
    printf("Name\t\tRoll\tTotal\tPercent\tGrade\tStatus\tFailed Subjects\n");
    printf("--------------------------------------------------------------------\n");

    for (int i = 0; i < count; i++) {
        printf("%-15s\t%d\t%d\t%.2f\t  %c\t%s\t", 
               name[i], roll[i], total[i], percentage[i], grade[i], status[i]);

        // Sshoow failse subject
        int hasFail = 0;
        for (int j = 0; j < SUBJECTS; j++) {
            if (marks[i][j] < 40) {
                printf("Sub%d ", j + 1);
                hasFail = 1;
            }
        }
        if (!hasFail) printf("-");
        printf("\n");
    }

    printf("--------------------------------------------------------------------\n");

    // Summary section
    int passCount = 0, failCount = 0;
    for (int i = 0; i < count; i++) {
        if (strcmp(status[i], "Pass") == 0)
            passCount++;
        else
            failCount++;
    }

    printf("\nTotal Students: %d\n", count);
    printf("Passed: %d\tFailed: %d\n", passCount, failCount);
    printf("====================================================================\n");
}
//Making it Dynamically....
int main() {
    // char name[MAX_STUDENTS][50];
    char **name= NULL;
    // int roll[MAX_STUDENTS];
    int *roll= NULL;
    // int marks[MAX_STUDENTS][SUBJECTS];
    int **marks= NULL;
    // int total[MAX_STUDENTS];
    int *total= NULL;
    // float percentage[MAX_STUDENTS];
    float *percentage= NULL;
    // char grade[MAX_STUDENTS];
    // char status[MAX_STUDENTS][10];
    char *grade= NULL;
    char **status= NULL;
    int count = 0; // total students added
    int choice;

    printf("=============== UNIVERSITY EXAMINATION GRADING SYSTEM ===============\n");

    while (1) {
        printf("\nMenu:\n");
        printf("1. Add Student Record\n");
        printf("2. View All Results\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {


            name = realloc(name, (count + 1) * sizeof(char *));
            name[count] = malloc(50 * sizeof(char));

            roll = realloc(roll, (count + 1) * sizeof(int));

            marks = realloc(marks, (count + 1) * sizeof(int *));
            marks[count] = malloc(SUBJECTS * sizeof(int));

            total = realloc(total, (count + 1) * sizeof(int));
            percentage = realloc(percentage, (count + 1) * sizeof(float));
            grade = realloc(grade, (count + 1) * sizeof(char));

            status = realloc(status, (count + 1) * sizeof(char *));
            status[count] = malloc(10 * sizeof(char));

            // Add student record
            printf("\nEnter name of student: ");
            scanf(" %[^\n]s", name[count]);

            printf("Enter roll number: ");
            scanf("%d", &roll[count]);

            total[count] = 0;
            printf("Enter marks of 5 subjects (out of 100): ");
            for (int j = 0; j < SUBJECTS; j++) {
                scanf("%d", &marks[count][j]);
                while (marks[count][j] < 0 || marks[count][j] > 100) {
                    printf("Invalid! Enter marks between 0 and 100: ");
                    scanf("%d", &marks[count][j]);
                }
                total[count] += marks[count][j];
            }

            percentage[count] = total[count] / (float)SUBJECTS;
            grade[count] = calculateGrade(percentage[count]);

            // checkk fail orr pass subject wise
            int failedSubject = 0;
            for (int j = 0; j < SUBJECTS; j++) {
                if (marks[count][j] < 40) {
                    failedSubject = 1;
                    break;
                }
            }

            if (grade[count] == 'F' || failedSubject)
                strcpy(status[count], "Fail");
            else
                strcpy(status[count], "Pass");

            printf("\nStudent record added successfully!\n");
            printf("Total: %d\tPercentage: %.2f\tGrade: %c\tStatus: %s\n",
                   total[count], percentage[count], grade[count], status[count]);

            count++;

        } else if (choice == 2) {
            displayResults(count, name, roll, marks, total, percentage, grade, status);

        } else if (choice == 3) {
            printf("\nThank you for using the University Examination System!\n");
            break;

        } else {
            printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}
