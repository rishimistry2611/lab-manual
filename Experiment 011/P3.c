//RISHI MISTRY
//ROLL NUMBER 118 

#include<stdio.h>

#define SIZE 3 // Fixed dimension for 3x3 matrices

// Reads a 3x3 matrix using a flat int pointer
void readMatrix(int *mat, int rows, int cols, const char *name) {
    printf("\nEnter elements for Matrix %s (%dx%d):\n", name, rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%s[%d][%d]: ", name, i, j);
            // Offset 'i * cols + j' locates element at row i, column j
            scanf("%d", (mat + i * cols + j));
        }
    }
}

// Adds corresponding elements of matrix A and matrix B into matrix Sum using pointers
void addMatrices(const int *a, const int *b, int *sum, int rows, int cols) {
    int totalElements = rows * cols;
    for (int k = 0; k < totalElements; k++) {
        *(sum + k) = *(a + k) + *(b + k);
    }
}

// Prints a 3x3 matrix using pointer arithmetic
void printMatrix(const int *mat, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%6d ", *(mat + i * cols + j));
        }
        printf("\n");
    }
}

int main(void) {
    int a[SIZE][SIZE];
    int b[SIZE][SIZE];
    int sum[SIZE][SIZE];

    // Read both matrices
    readMatrix(&a[0][0], SIZE, SIZE, "A");
    readMatrix(&b[0][0], SIZE, SIZE, "B");

    // Compute element-wise sum
    addMatrices(&a[0][0], &b[0][0], &sum[0][0], SIZE, SIZE);

    // Display resulting matrix
    printf("\nSum of Matrix A and Matrix B:\n");
    printMatrix(&sum[0][0], SIZE, SIZE);

    return 0;
}
