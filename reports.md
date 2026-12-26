# STUDENT MARKS ANALYSIS SYSTEM USING ARRAYS

## MINI PROJECT REPORT


# ABSTRACT

The Student Marks Analysis System using Arrays
is a mini project developed using the C programming
language.

The main purpose of this project is to manage and
analyze student marks efficiently.

The system uses two-dimensional arrays to store
marks of multiple students in different subjects.

It calculates total marks, average marks, grades,
pass/fail status, highest marks and lowest marks.

This project helps students understand the practical
implementation of arrays, loops, conditional
statements and basic data processing in C.

# 1. INTRODUCTION

Student academic performance analysis is an
important activity in educational institutions.

Calculating marks and preparing results manually
can consume time and may lead to errors.

This project provides a simple computerized
solution for analyzing student marks.

The system stores marks using arrays and performs
different calculations automatically.

# 2. OBJECTIVES

1. To store student marks using arrays.
2. To calculate total marks.
3. To calculate average marks.
4. To assign grades automatically.
5. To identify pass and fail students.
6. To find the highest and lowest marks.
7. To identify the topper.
8. To display student performance reports.

# 3. SOFTWARE AND HARDWARE REQUIREMENTS

## Software Requirements

- Programming Language: C
- Compiler: GCC / Turbo C
- Operating System: Windows / Linux
- Editor: VS Code / Code::Blocks

## Hardware Requirements

- Computer or Laptop
- Minimum 2 GB RAM
- Keyboard
- Monitor

# 4. SYSTEM DESIGN

## Input

- Number of students
- Number of subjects
- Marks obtained in each subject

## Processing

- Calculate total marks.
- Calculate average marks.
- Determine grades.
- Check pass or fail status.
- Find highest and lowest marks.
- Identify the topper.

## Output

- Student-wise total marks.
- Average marks.
- Grade.
- Pass/fail result.
- Highest and lowest marks.
- Topper details.

# 5. ALGORITHM

Step 1: Start the program.

Step 2: Declare the required arrays and variables.

Step 3: Read the number of students.

Step 4: Read the number of subjects.

Step 5: Read marks for each student.

Step 6: Calculate total marks using loops.

Step 7: Calculate average marks.

Step 8: Determine the grade using conditional
        statements.

Step 9: Check whether the student passed or failed.

Step 10: Find the highest and lowest marks.

Step 11: Identify the topper.

Step 12: Display the complete result report.

Step 13: Stop the program.

# 6. FLOWCHART

          START
            |
            v
      Initialize Arrays
            |
            v
     Read Student Count
            |
            v
     Read Subject Count
            |
            v
      Enter Student Marks
            |
            v
       Calculate Total
            |
            v
      Calculate Average
            |
            v
       Assign Grades
            |
            v
      Check Pass / Fail
            |
            v
    Find Highest and Lowest
            |
            v
       Find Topper
            |
            v
       Display Results
            |
            v
           STOP

# 7. IMPLEMENTATION

The project is implemented using the C
programming language.

A two-dimensional array is used to store marks
of multiple students across different subjects.

A one-dimensional array is used to store the
total marks and average marks.

For loops are used to process student records.

If-else statements are used to calculate grades
and determine pass or fail status.

# 8. ARRAY CONCEPT USED

Example:

int marks[50][10];

This array stores marks of a maximum of
50 students in 10 subjects.

Example:

marks[0][0] = 90;
marks[0][1] = 85;
marks[0][2] = 95;

These values represent the marks of the
first student in three subjects.

# 9. GRADE CALCULATION

Average Marks    Grade

90 - 100         A
75 - 89.99       B
60 - 74.99       C
50 - 59.99       D
Below 50         F

Passing condition:

A student must score at least 35 marks
in every subject.

# 10. SAMPLE INPUT

Number of Students: 3
Number of Subjects: 3

Student 1:
Subject 1: 90
Subject 2: 85
Subject 3: 95

Student 2:
Subject 1: 75
Subject 2: 80
Subject 3: 70

Student 3:
Subject 1: 45
Subject 2: 55
Subject 3: 60

# 11. SAMPLE OUTPUT

====================================
 STUDENT MARKS ANALYSIS SYSTEM
====================================

STUDENT RESULT REPORT

Student  Total  Average  Grade  Result
1        270    90.00    A      PASS
2        225    75.00    B      PASS
3        160    53.33    D      PASS

OVERALL ANALYSIS

Highest Individual Mark: 95
Lowest Individual Mark : 45

Topper: Student 1
Topper Total Marks: 270
Topper Average: 90.00

PROGRAM COMPLETED

# 12. TESTING

Test Case 1:
Input: Marks = 90, 85, 95
Expected Result: Grade A, PASS
Status: Successful

Test Case 2:
Input: Marks = 75, 80, 70
Expected Result: Grade B, PASS
Status: Successful

Test Case 3:
Input: Marks = 45, 55, 60
Expected Result: Grade D, PASS
Status: Successful

Test Case 4:
Input: One subject mark = 30
Expected Result: FAIL
Status: Successful

Test Case 5:
Input: Marks outside 0-100
Expected Result: Invalid marks rejected
Status: Successful

# 13. ADVANTAGES

1. Easy to use.
2. Reduces manual calculations.
3. Saves time.
4. Provides accurate results.
5. Simple data processing using arrays.
6. Identifies student performance easily.

# 14. LIMITATIONS

1. Maximum 50 students are supported.
2. Maximum 10 subjects are supported.
3. Student records are not permanently stored.
4. The program uses console-based input and output.

# 15. FUTURE ENHANCEMENTS

1. Add student names and register numbers.
2. Store student records in files.
3. Add search and update facilities.
4. Generate printable mark sheets.
5. Develop a graphical user interface.
6. Add database connectivity.

# 16. CONCLUSION

The Student Marks Analysis System using Arrays
is a useful beginner-level C programming project.

It demonstrates the practical use of arrays,
loops, conditional statements and calculations.

The system successfully calculates total marks,
average marks, grades, pass/fail status, highest
and lowest marks, and topper details.

This project improves programming knowledge
and provides a foundation for developing
advanced student management applications.

# 17. REFERENCES

1. Programming in ANSI C - E. Balagurusamy.
2. The C Programming Language - Kernighan
   and Ritchie.
3. C Programming documentation.
4. GCC compiler documentation.

---

## PROJECT COMPLETION

Project Title:
Student Marks Analysis System Using Arrays

Programming Language:
C

Project Type:
College Mini Project
