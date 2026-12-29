#include <stdio.h>

int main() {
    int n;
    int i, j;
    int main_sum = 0;
    int secondary_sum = 0;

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
        main_sum += mat[i][i];
        secondary_sum += mat[i][n - 1 - i];
    }

    printf("\nSum of main diagonal: %d\n", main_sum);
    printf("Sum of secondary diagonal: %d\n", secondary_sum);

    return 0;
}
