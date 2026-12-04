#include <stdio.h>

int main()
{
    char c = 'A';
    short s = 100;
    int i = 1000;
    long l = 100000;
    unsigned int u = 50;
    float f = 5.5;
    double d = 10.75;
    int size;

    size = sizeof(char);
    printf("Size of char = %d\n", size);

    size = sizeof(short);
    printf("Size of short = %d\n", size);

    size = sizeof(int);
    printf("Size of int = %d\n", size);

    size = sizeof(long);
    printf("Size of long = %d\n", size);

    size = sizeof(unsigned int);
    printf("Size of unsigned int = %d\n", size);

    size = sizeof(float);
    printf("Size of float = %d\n", size);

    size = sizeof(double);
    printf("Size of double = %d\n", size);

    printf("\nValues: c = %c, s = %hd, i = %d, l = %ld, u = %u, f = %.2f, d = %.2f\n", c, s, i, l, u, f, d);

    printf("\nArithmetic operations:\n");
    printf("i + s = %d\n", i + s);
    printf("i - s = %d\n", i - s);
    printf("i * s = %d\n", i * s);
    printf("i / s = %d\n", i / s);
    printf("i %% s = %d\n", i % s);
    printf("f + d = %.2f\n", f + d);
    printf("f * d = %.2f\n", f * d);

    return 0;
}
