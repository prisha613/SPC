#include <stdio.h>

int main(void)
{
    int a, b, c, maximum;
    int number = 7;
    float decimal = 3.75f;
    char letter = 'A';

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    maximum = (a > b) ? ((a > c) ? a : c)
                      : ((b > c) ? b : c);
    printf("Maximum = %d\n", maximum);

    printf("int to float = %.2f\n", (float)number);
    printf("float to int = %d\n", (int)decimal);
    printf("char to int (ASCII) = %d\n", (int)letter);
    printf("int to char = %c\n", (char)66);
    return 0;
}
