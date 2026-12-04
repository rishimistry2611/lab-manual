//RISHI MISTRY
//ROLL NO 118
#include <stdio.h>

// Checks if an n x n matrix is symmetric using pointer arithmetic.
// Returns 1 if symmetric, 0 if not symmetric.
int isSymmetric(const int *mat, int n) {
    for (int i = 0; i < n; i++) {
        // Only upper triangle (j > i) needs comparison; diagonal (i == j) is always equal
        for (int j = i + 1; j < n; j++) {
            int elemIJ = *(mat + i * n + j); // Element at row i, col j
            int elemJI = *(mat + j * n + i); // Element at row j, col i

            if (elemIJ != elemJI) {
                return 0; // Mismatch found: matrix is not symmetric
            }
        }
    }
    return 1; // All corresponding pairs matched
}

int main(void) {
    int n;

    // Read matrix dimension n
    printf("Enter dimension n for the n x n matrix: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid matrix size.\n");
        return 1;
    }

    int mat[n][n];

    // Read n x n matrix elements using pointer arithmetic
    printf("Enter elements of the %d x %d matrix:\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", (&mat[0][0] + i * n + j));
        }
    }

    // Check symmetry and report result
    if (isSymmetric(&mat[0][0], n)) {
        printf("\nThe %d x %d matrix is SYMMETRIC.\n", n, n);
    } else {
        printf("\nThe %d x %d matrix is NOT symmetric.\n", n, n);
    }

    return 0;
}
