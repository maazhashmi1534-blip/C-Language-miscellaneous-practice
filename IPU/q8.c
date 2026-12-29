#include <stdio.h>

int main() {
    int n, terms;
    printf("Enter the number (n): ");
    scanf("%d", &n);
    printf("Enter the number of terms: ");
    scanf("%d", &terms);

    int current_term = 0;
    int total_sum = 0;

    for (int i = 1; i <= terms; i++) {
        current_term = current_term * 10 + n;
        total_sum += current_term;
    }

    printf("Result: %d\n", total_sum);

    return 0;
}
