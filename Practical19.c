#include <stdio.h>

int isPrime(int num)
{
    int i;

    if (num <= 1)
        return 0;

    for (i = 2; i <= num / 2; i++)
    {
        if (num % i == 0)
            return 0;
    }

    return 1;
}

int main()
{
    int low, high, i;

    printf("Enter the lower limit: ");
    scanf("%d", &low);

    printf("Enter the upper limit: ");
    scanf("%d", &high);

    printf("Prime numbers between %d and %d are: ", low, high);

    for (i = low; i <= high; i++)
    {
        if (isPrime(i) == 1)
            printf("%d ", i);
    }

    printf("\n");

    return 0;
}

