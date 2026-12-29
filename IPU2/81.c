#include <stdio.h>

int main() {
    int n;
    int i, j;
    int is_identity = 1;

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

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i == j) {
                if (mat[i][j] != 1) {
                    is_identity = 0;
                    break;
                }
            } else {
                if (mat[i][j] != 0) {
                    is_identity = 0;
                    break;
                }
            }
        }
        if (!is_identity) {
            break;
        }
    }

    if (is_identity == 1) {
        printf("\nThe matrix is an identity matrix.\n");
    } else {
        printf("\nThe matrix is not an identity matrix.\n");
    }

    return 0;
}
