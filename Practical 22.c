#include <stdio.h>

int main() {
    // --- 1. STUDENT MARKS (1D Array) ---
    int marks[5];
    int total = 0;
    float average;
    int highest, lowest;

    printf("--- Enter Marks for 5 Students ---\n");
    for (int i = 0; i < 5; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    average = (float)total / 5;

    // Find highest and lowest
    highest = marks[0];
    lowest = marks[0];
    for (int i = 1; i < 5; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest)  lowest = marks[i];
    }

    printf("\nTotal: %d\n", total);
    printf("Average: %.2f\n", average);
    printf("Highest: %d\n", highest);
    printf("Lowest: %d\n\n", lowest);


    // --- 2. MATRIX ADDITION (2D Array) ---
    int mat1[2][2], mat2[2][2], sum[2][2];

    printf("--- Enter Elements for 2x2 Matrix 1 ---\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &mat1[i][j]);
        }
    }

    printf("\n--- Enter Elements for 2x2 Matrix 2 ---\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &mat2[i][j]);
        }
    }

    // Addition and printing
    printf("\nResultant Matrix:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            sum[i][j] = mat1[i][j] + mat2[i][j];
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
