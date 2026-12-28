#include <stdio.h>

int main() {
    int n;

    // Asking the user for number of elements an array should have 
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Declaring an array of size n (user's input)
    int arr[n];

    // Storing elements in the array using a loop
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Printing  stored elements to verify
    printf("Elements in the array are: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
