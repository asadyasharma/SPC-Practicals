#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3, total, average;

    // Taking input from the user
    printf("Enter name: ");
    scanf(" %[^\n]", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    // Calculating total and average
    total = m1 + m2 + m3;
    average = total / 3;

    // Printing details in a formatted way
    printf("\n------ Student Details ------\n");
    printf("%-15s: %s\n", "Name", name);
    printf("%-15s: %d\n", "Age", age);
    printf("%-15s: %.2f\n", "Subject 1", m1);
    printf("%-15s: %.2f\n", "Subject 2", m2);
    printf("%-15s: %.2f\n", "Subject 3", m3);
    printf("%-15s: %.2f\n", "Total", total);
    printf("%-15s: %.2f\n", "Average", average);
    printf("-----------------------------\n");

    return 0;
}
