#include <stdio.h>

int main()
{
    int a = 10, b = 3;
    int x, p, r;

    printf("a = %d, b = %d\n", a, b);

    printf("\n--- Arithmetic Operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\n--- Relational Operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\n--- Logical Operators ---\n");
    printf("(a > 5) && (b > 5) : %d\n", (a > 5) && (b > 5));
    printf("(a > 5) || (b > 5) : %d\n", (a > 5) || (b > 5));
    printf("!(a > 5)           : %d\n", !(a > 5));

    printf("\n--- Assignment Operators ---\n");
    x = 10;
    printf("x = %d\n", x);
    x += 5;
    printf("x += 5  gives %d\n", x);
    x -= 3;
    printf("x -= 3  gives %d\n", x);
    x *= 2;
    printf("x *= 2  gives %d\n", x);
    x /= 4;
    printf("x /= 4  gives %d\n", x);
    x %= 4;
    printf("x %%= 4  gives %d\n", x);

    printf("\n--- Increment and Decrement Operators ---\n");
    p = 5;
    printf("p = %d\n", p);
    r = p++;
    printf("r = p++ : r = %d, p = %d\n", r, p);
    r = ++p;
    printf("r = ++p : r = %d, p = %d\n", r, p);
    r = p--;
    printf("r = p-- : r = %d, p = %d\n", r, p);
    r = --p;
    printf("r = --p : r = %d, p = %d\n", r, p);

    printf("\n--- Bitwise Operators ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
