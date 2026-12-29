#include <stdio.h>

#define MAX_ROWS 10
#define MAX_COLS 10

int main() {
    int matrix[MAX_ROWS][MAX_COLS];
    int rows, cols;
    int i, j;

    // Variables to track max, min, and their indices
    int max_val, max_row = 0, max_col = 0;
    int min_val, min_row = 0, min_col = 0;

    // 1. Get matrix dimensions from the user
    printf("Enter the number of rows and columns (max %dx%d): ", MAX_ROWS, MAX_COLS);
    if (scanf("%d %d", &rows, &cols) != 2 || rows <= 0 || rows > MAX_ROWS || cols <= 0 || cols > MAX_COLS) {
        printf("Invalid dimensions entered.\n");
        return 1;
    }

    // 2. Input matrix elements
    printf("\nEnter the elements of the matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    // 3. Display the entered matrix
    printf("\nEntered Matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%5d ", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n------------------------------------------------\n");

    // 4. Initialize max and min with the very first element of the matrix
    max_val = matrix[0][0];
    min_val = matrix[0][0];

    // 5. Traverse the matrix to find extreme values and their locations
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            // Check for a new largest element
            if (matrix[i][j] > max_val) {
                max_val = matrix[i][j];
                max_row = i;
                max_col = j;
            }
            // Check for a new smallest element
            if (matrix[i][j] < min_val) {
                min_val = matrix[i][j];
                min_row = i;
                min_col = j;
            }
        }
    }

    // 6. Print the final results
    printf("Largest Element  : %d found at Position [%d][%d]\n", max_val, max_row, max_col);
    printf("Smallest Element : %d found at Position [%d][%d]\n", min_val, min_row, min_col);

    return 0;
}
