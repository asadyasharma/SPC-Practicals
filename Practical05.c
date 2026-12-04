#include <stdio.h>

#define MAX_MARKS 100

int globalCount = 10;

void showScope()
{
    int x = 1;
    globalCount = globalCount + 1;

    printf("Inside function: local x = %d\n", x);
    printf("Inside function: globalCount = %d\n", globalCount);
}

int main()
{
    int age = 19;
    float percentage = 85.5;
    char grade = 'A';
    const float PI = 3.14;
    int studentAge = 20;
    int student_age = 21;

    printf("Age = %d\n", age);
    printf("Percentage = %.2f\n", percentage);
    printf("Grade = %c\n", grade);
    printf("PI = %.2f\n", PI);
    printf("Max marks = %d\n", MAX_MARKS);
    printf("camelCase studentAge = %d\n", studentAge);
    printf("snake_case student_age = %d\n", student_age);

    printf("\nGlobal variable = %d\n", globalCount);

    {
        int age = 50;
        int blockOnly = 5;
        printf("Inside block: age = %d, blockOnly = %d\n", age, blockOnly);
    }

    printf("Outside block: age = %d\n", age);

    showScope();
    printf("Back in main: globalCount = %d\n", globalCount);

    return 0;
}
