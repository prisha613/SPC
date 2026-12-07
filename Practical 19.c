#include <stdio.h>

int isPrime(int n)
{
    int i;
    if (n < 2) return 0;

    for (i = 2; i <= n / i; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main(void)
{
    int start, end, i;

    printf("Enter start and end: ");
    scanf("%d %d", &start, &end);

    if (start > end) {
        printf("Invalid interval.\n");
        return 0;
    }

    printf("Prime numbers: ");
    for (i = start; i <= end; i++) {
        if (isPrime(i))
            printf("%d ", i);
    }
    printf("\n");
    return 0;
}
