#include <stdio.h>

int main(void)
{
    float marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks\n");
        return 0;
    }

    if (marks >= 90) grade = 'A';
    else if (marks >= 80) grade = 'B';
    else if (marks >= 70) grade = 'C';
    else if (marks >= 60) grade = 'D';
    else if (marks >= 40) grade = 'E';
    else grade = 'F';

    printf("Grade: %c\nRemark: ", grade);
    switch (grade) {
        case 'A': printf("Excellent\n"); break;
        case 'B': printf("Very good\n"); break;
        case 'C': printf("Good\n"); break;
        case 'D': printf("Satisfactory\n"); break;
        case 'E': printf("Pass\n"); break;
        case 'F': printf("Needs improvement\n"); break;
    }
    return 0;
}
