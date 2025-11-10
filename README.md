# University Examination Grading System

## Overview
The **University Examination Grading System** is a C-based console application developed to automate the process of managing student examination records. It enables users to add student details, record marks for multiple subjects, calculate total marks, percentage, grade, and determine whether a student has passed or failed. The system then displays all results in a clean, tabular format along with a summary of total students, passed, and failed counts.

This project demonstrates the practical application of core C programming concepts such as arrays, strings, loops, conditional statements, and user-defined functions. It is an ideal project for beginners learning structured programming and data handling in C.

---

## Features
- Add new student records with name, roll number, and marks in 5 subjects.
- Automatically calculates:
  - **Total Marks**
  - **Percentage**
  - **Grade (A, B, C, D, or F)**
  - **Pass/Fail Status**
- Displays a complete result sheet of all students.
- Shows which subjects a student has failed (if any).
- Provides a summary including the total number of students, and how many passed or failed.
- Validates input to ensure marks are entered between **0 and 100**.

---

## Grade Criteria
90% and above  A
80% - 89%      B  
70% - 79%      C
60% - 69%      D
Below 60%      F
A student is marked as **Fail** if they score below 40 in any subject or their grade is **F**.

---

## Technologies Used
- **Programming Language:** C  
- **Header Files:** `<stdio.h>` and `<string.h>`

---

## Program Structure

### 1. `calculateGrade(float percentage)`
Determines and returns the grade character (A–F) based on the percentage of marks obtained.

### 2. `displayResults()`
Displays all student records in a formatted table including name, roll number, total marks, percentage, grade, status (Pass/Fail), and failed subjects. It also prints a summary showing the total number of students, number of passes, and failures.

### 3. `main()`
- Provides a menu-driven interface:
  - Option **1:** Add student record  
  - Option **2:** View all results  
  - Option **3:** Exit  
- Handles user input and calls respective functions.
- Stores all data using arrays.

---

## Data Structures Used
| Variable | Type | Description |
|-----------|------|-------------|
| `name[MAX_STUDENTS][50]` | `char` | Stores names of students |
| `roll[MAX_STUDENTS]` | `int` | Stores roll numbers |
| `marks[MAX_STUDENTS][SUBJECTS]` | `int` | Stores marks for 5 subjects |
| `total[MAX_STUDENTS]` | `int` | Stores total marks of each student |
| `percentage[MAX_STUDENTS]` | `float` | Stores percentage of marks |
| `grade[MAX_STUDENTS]` | `char` | Stores grade (A, B, C, D, or F) |
| `status[MAX_STUDENTS][10]` | `char` | Stores pass/fail status |

---

