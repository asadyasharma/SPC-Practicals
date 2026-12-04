#include <stdio.h>

int main()
{
    int n, i, sum;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    sum = 0;
    i = 1;

    while (i <= n)
    {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);

    return 0;
}

