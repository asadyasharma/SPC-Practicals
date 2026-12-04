/* Program to demonstrate macros, preprocessor directives
   and the effect of comments */

#include <stdio.h>      // Header file for printf()

#define PI 3.14         // Constant macro
#define RADIUS 5        // Constant macro
#define SQUARE(x) ((x)*(x))   // Macro with argument

int main()
{
    float area;
    int sq;

    area = PI * RADIUS * RADIUS;
    sq = SQUARE(4);

    printf("Value of PI = %.2f\n", PI);
    printf("Radius = %d\n", RADIUS);
    printf("Area of circle = %.2f\n", area);
    printf("Square of 4 = %d\n", sq);

    // printf("This line is a comment, so it will not run\n");

    /* printf("This line is also a comment\n");
       printf("None of these lines will be printed\n"); */

    printf("End of program\n");

    return 0;
}

