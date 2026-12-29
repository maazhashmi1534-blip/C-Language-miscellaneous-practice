#include <stdio.h>

int main() {
    int n;
    int i, j;

    printf("Enter the size of the identity matrix (n): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i == j) {
                printf("1 ");
            } else {
                printf("0 ");
            }
        }
        printf("\n");
    }

    return 0;
}
