#include <stdio.h>

int main() {
    int start, end, divisor;

    printf("Enter the starting number of the range: ");
    scanf("%d", &start);

    printf("Enter the ending number of the range: ");
    scanf("%d", &end);

    printf("Enter the divisor: ");
    scanf("%d", &divisor);

    if (divisor == 0) {
        printf("Division by zero is not allowed.\n");
        return 1;
    }

    printf("Numbers between %d and %d divisible by %d are:\n", start, end, divisor);
    for (int i = start; i <= end; i++) {
        if (i % divisor == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
