#include <stdio.h>
#include <stdlib.h>

// Helper function for qsort to sort integers in ascending order
int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

void findDuplicates(int arr[], int n) {
    // Step 1: Sort the array so duplicates are adjacent
    qsort(arr, n, sizeof(int), compare);

    printf("Duplicate elements: ");
    int i = 0;
    int found = 0;

    // Step 2: Traverse the array using a while loop
    while (i < n - 1) {
        if (arr[i] == arr[i + 1]) {
            printf("%d ", arr[i]);
            found = 1;

            // Skip all remaining occurrences of the same duplicate number
            while (i < n - 1 && arr[i] == arr[i + 1]) {
                i++;
            }
        }
        i++;
    }

    if (!found) {
        printf("None");
    }
    printf("\n");
}

int main() {
    int arr[] = {4, 3, 2, 7, 8, 2, 3, 1, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    findDuplicates(arr, n);

    return 0;
}

