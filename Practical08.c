#include <stdio.h>

int main()
{
    int a, b, c, max;
    int i = 65;
    float f = 5.75;
    char ch = 'B';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n", max);

    printf("\n--- Type Casting ---\n");
    printf("int to float  : %d becomes %.2f\n", i, (float)i);
    printf("float to int  : %.2f becomes %d\n", f, (int)f);
    printf("int to char   : %d becomes %c\n", i, (char)i);
    printf("char to int   : %c becomes %d\n", ch, (int)ch);
    printf("char to float : %c becomes %.2f\n", ch, (float)ch);

    printf("\n--- Casting in Division ---\n");
    printf("a / b without casting = %d\n", a / b);
    printf("a / b with casting    = %.2f\n", (float)a / b);

    return 0;
}
