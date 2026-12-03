#include <stdio.h>

int main(void)
{
    int n, i = 1;
    long long sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Enter a positive integer.\n");
        return 0;
    }

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers = %lld\n", n, sum);
    return 0;
}
