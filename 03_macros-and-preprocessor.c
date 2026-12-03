#include <stdio.h>
#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main(void)
{
    double radius = 2.0;
    // Calculate area using the PI macro.
    printf("PI = %.5f\n", PI);
    printf("Square of 5 = %d\n", SQUARE(5));
    printf("Area = %.2f\n", PI * radius * radius);
    return 0;
}
