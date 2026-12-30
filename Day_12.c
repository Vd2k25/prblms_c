#include <stdio.h>

int main() {
    int arr[7] = {10, 20, 30, 40, 50, 60, 70};
    int n = 7;

    printf("Original array:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // 1. Deleting the first element
    for (int i = 0; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--; // Decrease size to 6

    // 2. Delete the last element 
    n--; // Decrease size to 5

    printf("Array after deleting 1st and last elements:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
