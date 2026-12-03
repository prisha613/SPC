#include <stdio.h>

int main(void)
{
    int n, temp, digit, count = 0;
    long long reverse = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    temp = (n < 0) ? -n : n;
    do {
        digit = temp % 10;
        count++;
        reverse = reverse * 10 + digit;
        temp /= 10;
    } while (temp != 0);

    if (n < 0) reverse = -reverse;

    printf("Number of digits = %d\n", count);
    printf("Reverse = %lld\n", reverse);
    return 0;
}
