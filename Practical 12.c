#include <stdio.h>
#include <math.h>

int main(void)
{
    int n, temp, digits = 0, digit;
    int sum = 0;

    printf("Enter a non-negative integer: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Please enter a non-negative integer.\n");
        return 0;
    }

    temp = n;
    do {
        digits++;
        temp /= 10;
    } while (temp != 0);

    temp = n;
    for (; temp > 0; temp /= 10) {
        digit = temp % 10;
        sum += (int)pow(digit, digits);
    }

    if (sum == n)
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is not an Armstrong number.\n", n);

    return 0;
}
