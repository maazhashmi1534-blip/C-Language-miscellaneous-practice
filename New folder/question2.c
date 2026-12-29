#include <stdio.h>

int main() {
    int r, c;
    
    do {
        printf("Enter number of rows (max 5):\n");
        scanf("%d", &r);
    } while (r > 5 || r <= 0);

    do {
        printf("Enter number of columns (max 5):\n");
        scanf("%d", &c); 
    } while (c > 5 || c <= 0);

    int matrix[5][5] = {0}; // Declare a fixed 5x5 matrix to safely handle up to 5x5

    // Input elements
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("Enter integer of row %d and column %d: \n", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
        printf("\n");
    }

    // Print the matrix properly
    printf("Matrix contents:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
if (r==c){
    printf("square matrix");}
    else {
    printf("rectangular matrix");
    }
    if (r=1){printf("row matrix");}
    if (c=1){printf("column matrix");}
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (matrix[r][c]=matrix[c][r])
            printf("symmetric");
        }}
}
    


