//RISHI MISTRY 
//ROLL NUMBER 118
#include <stdio.h>

// Returns a pointer to the maximum element in a non-empty 1-D integer array
int *findMaxPtr(int *arr, int n) {
    int *maxPtr = arr; // Initially point to the first element arr[0]

    // Compare each subsequent element against *maxPtr
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > *maxPtr) {
            maxPtr = arr + i; // Update pointer to address of the new maximum
        }
    }

    return maxPtr; // Return pointer to the largest element
}

int main(void) {
    int n;

    // Read array size
    printf("Enter number of elements (n): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int arr[n];

    // Read elements into array using pointer arithmetic
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", (arr + i));
    }

    // Call function that returns a pointer to the maximum element
    int *maxElementPtr = findMaxPtr(arr, n);

    // Dereference maxElementPtr to print the value (and index via pointer subtraction)
    printf("\nMaximum value: %d\n", *maxElementPtr);
    printf("Found at index: %ld\n", (long)(maxElementPtr - arr));

    return 0;
}
