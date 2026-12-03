#include <stdio.h>

int main(void)
{
    int a = 12, b = 5;
    short int s = 10;
    long int l = 100000L;
    unsigned int u = 20U;
    float f = 2.5f;
    double d = 3.14159;
    char ch = 'C';

    printf("sizeof(char) = %zu\n", sizeof(ch));
    printf("sizeof(short int) = %zu\n", sizeof(s));
    printf("sizeof(int) = %zu\n", sizeof(a));
    printf("sizeof(long int) = %zu\n", sizeof(l));
    printf("sizeof(unsigned int) = %zu\n", sizeof(u));
    printf("sizeof(float) = %zu\n", sizeof(f));
    printf("sizeof(double) = %zu\n", sizeof(d));
    printf("a + b = %d\na - b = %d\na * b = %d\n", a+b, a-b, a*b);
    printf("a / b = %d\na %% b = %d\n", a/b, a%b);
    return 0;
}
