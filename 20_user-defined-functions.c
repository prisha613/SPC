#include <stdio.h>

long long factorial(int n)
{
    int i;
    long long fact = 1;
    for (i = 1; i <= n; i++)
        fact *= i;
    return fact;
}

int isPrime(int n)
{
    int i;
    if (n < 2) return 0;
    for (i = 2; i <= n / i; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main(void)
{
    int n, a, b;

    printf("Enter a non-negative number for factorial: ");
    scanf("%d", &n);
    if (n < 0 || n > 20)
        printf("Enter a value from 0 to 20.\n");
    else
        printf("Factorial = %lld\n", factorial(n));

    printf("Enter a number to check prime: ");
    scanf("%d", &n);
    if (isPrime(n))
        printf("%d is prime.\n", n);
    else
        printf("%d is not prime.\n", n);

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}
