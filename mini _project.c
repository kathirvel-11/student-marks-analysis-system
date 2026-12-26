
#include <stdio.h>

#define MAX_STUDENTS 50
#define MAX_SUBJECTS 10
#define PASS_MARK 35

int main()
{
    int marks[MAX_STUDENTS][MAX_SUBJECTS];
    int total[MAX_STUDENTS];
    int n, subjects;
    int i, j;
    int highest, lowest;
    int topper = 0;

    float average[MAX_STUDENTS];

    printf("====================================\n");
    printf(" STUDENT MARKS ANALYSIS SYSTEM\n");
    printf("====================================\n");

    printf("Enter number of students (1-50): ");
    if (scanf("%d", &n) != 1 ||
        n < 1 || n > MAX_STUDENTS)
    {
        printf("Invalid number of students!\n");
        return 1;
    }

    printf("Enter number of subjects (1-10): ");
    if (scanf("%d", &subjects) != 1 ||
        subjects < 1 || subjects > MAX_SUBJECTS)
    {
        printf("Invalid number of subjects!\n");
        return 1;
    }

    // Input student marks
    for (i = 0; i < n; i++)
    {
        total[i] = 0;

        printf("\nEnter marks for Student %d\n", i + 1);

        for (j = 0; j < subjects; j++)
        {
            do
            {
                printf("Subject %d (0-100): ", j + 1);

                if (scanf("%d", &marks[i][j]) != 1)
                {
                    printf("Invalid input!\n");
                    return 1;
                }

                if (marks[i][j] < 0 ||
                    marks[i][j] > 100)
                {
                    printf("Enter marks between 0 and 100.\n");
                }

            } while (marks[i][j] < 0 ||
                     marks[i][j] > 100);

            total[i] += marks[i][j];
        }

        average[i] = (float)total[i] / subjects;
    }

    // Find highest and lowest individual marks
    highest = marks[0][0];
    lowest = marks[0][0];

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < subjects; j++)
        {
            if (marks[i][j] > highest)
                highest = marks[i][j];

            if (marks[i][j] < lowest)
                lowest = marks[i][j];
        }
    }

    // Find topper based on total marks
    for (i = 1; i < n; i++)
    {
        if (total[i] > total[topper])
            topper = i;
    }

    // Display student reports
    printf("\n====================================\n");
    printf("       STUDENT RESULT REPORT\n");
    printf("====================================\n");

    printf("\nStudent\tTotal\tAverage\tGrade\tResult\n");

    for (i = 0; i < n; i++)
    {
        int pass = 1;

        for (j = 0; j < subjects; j++)
        {
            if (marks[i][j] < PASS_MARK)
                pass = 0;
        }

        char grade;

        if (!pass)
            grade = 'F';
        else if (average[i] >= 90)
            grade = 'A';
        else if (average[i] >= 75)
            grade = 'B';
        else if (average[i] >= 60)
            grade = 'C';
        else if (average[i] >= 50)
            grade = 'D';
        else
            grade = 'F';

        printf("%d\t%d\t%.2f\t%c\t%s\n",
               i + 1,
               total[i],
               average[i],
               grade,
               pass ? "PASS" : "FAIL");
    }

    // Overall analysis
    printf("\n====================================\n");
    printf("        OVERALL ANALYSIS\n");
    printf("====================================\n");

    printf("Highest Individual Mark: %d\n", highest);
    printf("Lowest Individual Mark : %d\n", lowest);

    printf("Topper: Student %d\n", topper + 1);
    printf("Topper Total Marks: %d\n", total[topper]);
    printf("Topper Average: %.2f\n", average[topper]);

    printf("\n====================================\n");
    printf("       PROGRAM COMPLETED\n");
    printf("====================================\n");

    return 0;
}
