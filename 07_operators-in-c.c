#include <stdio.h>

int main(void)
{
    int a = 10, b = 3, x = 5, p = 6, q = 3;

    printf("Arithmetic: %d %d %d %d %d\n",
           a+b, a-b, a*b, a/b, a%b);
    printf("Relational: a>b = %d, a==b = %d\n", a>b, a==b);
    printf("Logical: (a>b)&&(b>0) = %d\n", (a>b)&&(b>0));

    x += 4;
    printf("After x += 4: %d\n", x);
    printf("Pre-increment: %d\n", ++x);
    printf("Post-decrement result: %d\n", x--);
    printf("Value after post-decrement: %d\n", x);

    printf("Bitwise AND = %d\n", p&q);
    printf("Bitwise OR = %d\n", p|q);
    printf("Bitwise XOR = %d\n", p^q);
    printf("Left shift p<<1 = %d\n", p<<1);
    printf("Right shift p>>1 = %d\n", p>>1);
    return 0;
}
