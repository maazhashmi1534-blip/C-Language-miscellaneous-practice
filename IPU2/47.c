#include <stdio.h>

int main() {
    int n;
    int i, j;
    double factorial, sum;

    printf("Enter the number of terms (n): ");
    if (scanf("%d", &n) != 1 || n < 0) {
        return 1;
    }

    sum = 1.0;

    for (i = 1; i <= n; i++) {
        factorial = 1.0;
        for (j = 1; j <= i; j++) {
            factorial *= j;
        }
        sum += 1.0 / factorial;
    }

    printf("Computed value of e: %.15lf\n", sum);

    return 0;
}
