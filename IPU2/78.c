#include <stdio.h>

int main() {
    int n;
    int i, j;
    int is_upper = 1;

    printf("Enter the size of the square matrix (n): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int mat[n][n];

    printf("Enter elements of the matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (scanf("%d", &mat[i][j]) != 1) {
                return 1;
            }
        }
    }

    for (i = 1; i < n; i++) {
        for (j = 0; j < i; j++) {
            if (mat[i][j] != 0) {
                is_upper = 0;
                break;
            }
        }
        if (!is_upper) {
            break;
        }
    }

    if (is_upper == 1) {
        printf("\nThe matrix is an upper triangular matrix.\n");
    } else {
        printf("\nThe matrix is not an upper triangular matrix.\n");
    }

    return 0;
}
