#include <stdio.h>

int g = 100;

void demo()
{
    auto int a = 0;
    static int s = 0;

    a++;
    s++;

    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int r = 5;
    extern int g;
    int i;

    printf("--- auto and static ---\n");
    for (i = 1; i <= 3; i++)
    {
        demo();
    }

    printf("\n--- register ---\n");
    printf("register r = %d\n", r);

    printf("\n--- extern ---\n");
    printf("extern (global) g = %d\n", g);

    return 0;
}
     