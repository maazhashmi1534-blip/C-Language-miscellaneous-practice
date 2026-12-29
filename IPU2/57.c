#include <stdio.h>

int main() {
    int rows;
    int i, j;
    char ch;

    printf("Enter number of rows: ");
    if (scanf("%d", &rows) != 1 || rows <= 0 || rows > 26) {
        return 1;
    }

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= rows - i; j++) {
            printf(" ");
        }
        
        ch = 'A';
        for (j = 1; j <= (2 * i - 1); j++) {
            printf("%c", ch);
            ch++;
        }
        printf("\n");
    }

    return 0;
}
