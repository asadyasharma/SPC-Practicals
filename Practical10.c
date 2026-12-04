#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks > 100 || marks < 0)
    {
        printf("Invalid marks\n");
        return 0;
    }

    if (marks >= 90)
    {
        grade = 'A';
    }
    else if (marks >= 80)
    {
        grade = 'B';
    }
    else if (marks >= 70)
    {
        grade = 'C';
    }
    else if (marks >= 60)
    {
        grade = 'D';
    }
    else if (marks >= 40)
    {
        grade = 'E';
    }
    else
    {
        grade = 'F';
    }

    printf("Marks = %d\n", marks);
    printf("Grade = %c\n", grade);

    switch (grade)
    {
        case 'A':
            printf("Remark: Excellent\n");
            break;
        case 'B':
            printf("Remark: Very Good\n");
            break;
        case 'C':
            printf("Remark: Good\n");
            break;
        case 'D':
            printf("Remark: Satisfactory\n");
            break;
        case 'E':
            printf("Remark: Pass\n");
            break;
        case 'F':
            printf("Remark: Fail\n");
            break;
        default:
            printf("Remark: Invalid grade\n");
    }

    return 0;
}
