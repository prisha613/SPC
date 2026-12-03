#include <stdio.h>
#include <math.h>

int main(void)
{
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter u, a, t: ");
    scanf("%lf %lf %lf", &u, &a, &t);
    printf("Enter b, c, p: ");
    scanf("%lf %lf %lf", &b, &c, &p);

    V = u + a * t;                    // (i) V = u + at
    S = u * t + 0.5 * a * t * t;      // (ii) S = ut + 1/2 at^2
    T = 2 * a + sqrt(b) + 9 * c;      // (iii) interpreted as printed
    H = sqrt(b * b + p * p);          // (iv) H = sqrt(b^2 + p^2)

    printf("V = %.2f\nS = %.2f\nT = %.2f\nH = %.2f\n",
           V, S, T, H);
    return 0;
}
