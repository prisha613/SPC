#include <stdio.h>

int main(void)
{
    int age = 18;
    float percentage = 87.5f;
    char section = 'A';
    const int MAX_MARKS = 100;

    printf("Age = %d\n", age);
    printf("Percentage = %.1f\n", percentage);
    printf("Section = %c\n", section);
    printf("Maximum marks = %d\n", MAX_MARKS);

    {
        int localValue = 25;
        printf("Local value = %d\n", localValue);
    }
    return 0;
}
