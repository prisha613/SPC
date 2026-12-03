#include <stdio.h>

int main(void)
{
    int i, n, sum = 0;
    int a = 0, b = 1, next;

    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    printf("\nEnter N for sum of even numbers: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers up to %d = %d\n", n, sum);

    printf("break demo: ");
    for (i = 1; i <= 5; i++) {
        if (i == 4) break;
        printf("%d ", i);
    }

    printf("\ncontinue demo: ");
    for (i = 1; i <= 5; i++) {
        if (i == 3) continue;
        printf("%d ", i);
    }

    printf("\ngoto demo: ");
    i = 1;
again:
    printf("%d ", i);
    i++;
    if (i <= 3) goto again;
    printf("\n");
    return 0;
}
