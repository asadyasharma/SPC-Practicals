#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter u, a, t, b, c, p: ");
    scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p);

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    printf("\nV = u + at = %.2f\n", V);
    printf("S = ut + 1/2at2 = %.2f\n", S);
    printf("T = 2a + sqrt(b) + 9c = %.2f\n", T);
    printf("H = sqrt(b2 + p2) = %.2f\n", H);

    return 0;
}

