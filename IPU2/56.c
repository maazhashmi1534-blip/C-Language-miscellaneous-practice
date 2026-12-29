#include <stdio.h>

int main() {
    int side;
    int i, j;

    printf("Enter side length of the square: ");
    if (scanf("%d", &side) != 1 || side <= 0) {
        return 1;
    }

    for (i = 1; i <= side; i++) {
        for (j = 1; j <= side; j++) {
            if (i == 1 || i == side || j == 1 || j == side) {
                printf("* ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }

    return 0;
}
