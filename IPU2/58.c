#include <stdio.h>

int main() {
    int rows;
    int i, j;
    int val = 1;

    printf("Enter number of rows: ");
    if (scanf("%d", &rows) != 1 || rows <= 0) {
        return 1;
    }

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d ", val);
            val = 1 - val;
        }
        printf("\n");
    }

    return 0;
}
