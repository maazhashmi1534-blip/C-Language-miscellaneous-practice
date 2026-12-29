#include <stdio.h>

int main() {
    int start, end, i;

    printf("Enter the starting value: ");
    scanf("%d", &start);
    printf("Enter the ending value: ");
    scanf("%d", &end);

    printf("Odd numbers between %d and %d are:\n", start, end);
    for (i = start; i <= end; i++) {
        if (i % 2 != 0) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
