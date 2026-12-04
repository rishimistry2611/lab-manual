//RISHI MISTRY 
//ROLL NO 118
#include <stdio.h>

// Swaps the values stored at the memory addresses pointed to by 'a' and 'b'
void swap(int *a, int *b) {
    int temp = *a; // Store value pointed to by 'a' in temporary variable
    *a = *b;       // Copy value pointed to by 'b' into location 'a'
    *b = temp;     // Copy saved original value of 'a' into location 'b'
}

int main(void) {
    int num1, num2;

    // Read two integer values from user
    printf("Enter first integer: ");
    scanf("%d", &num1);

    printf("Enter second integer: ");
    scanf("%d", &num2);

    // Display values before swapping
    printf("\nBefore swapping: num1 = %d, num2 = %d\n", num1, num2);

    // Pass addresses of num1 and num2 using the address-of operator '&'
    swap(&num1, &num2);

    // Display values after swapping
    printf("After swapping : num1 = %d, num2 = %d\n", num1, num2);

    return 0;
}
