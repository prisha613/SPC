#include <stdio.h>
int main() {
    int r1, c1, r2, c2;
    // Input dimensions for Matrix A
    printf("Enter rows and columns for Matrix A: ");
    scanf("%d %d", &r1, &c1);
    // Input dimensions for Matrix B
    printf("Enter rows and columns for Matrix B: ");
    scanf("%d %d", &r2, &c2);
    // Check if multiplication is mathematically possible
    if (c1 != r2) {
        printf("Error: Matrix multiplication not possible (c1 must equal r2).\n");
        return 1;
    }
    int A[r1][c1], B[r2][c2], result[r1][c2];
    // Input elements of Matrix A
    printf("\nEnter elements of Matrix A:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", &A[i][j]);
        }
    }
    // Input elements of Matrix B
    printf("\nEnter elements of Matrix B:\n");
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", &B[i][j]);
        }
    }
    // Multiply Matrix A and Matrix B
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            result[i][j] = 0; // Initialize cell to 0
            for (int k = 0; k < c1; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    // Print the resulting matrix
    printf("\nResultant Matrix:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            printf("%d\t", result[i][j]);
        }
        printf("\n");
    }
    return 0;
}

