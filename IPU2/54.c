#include <stdio.h>

int main() {
    int rows;
    int i, j;
    int val;

    printf("Enter the number of rows: ");
    if (scanf("%d", &rows) != 1 || rows <= 0) {
        return 1;
    }

    for (i = 0; i < rows; i++) {
        for (j = 1; j <= rows - i - 1; j++) {
            printf("  ");
        }

        val = 1;
        for (j = 0; j <= i; j++) {
            printf("%4d", val);
            val = val * (i - j) / (j + 1);
        }
        printf("\n");
    }

    return 0;
}
