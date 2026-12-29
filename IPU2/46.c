#include <stdio.h>

int main() {
    double degree, x_rad;
    int n;
    int i;
    double term, sum;

    printf("Enter the angle in degrees: ");
    if (scanf("%lf", &degree) != 1) {
        return 1;
    }

    printf("Enter the number of terms: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    x_rad = degree * (3.14159265358979323846 / 180.0);

    term = 1.0;
    sum = 1.0;

    for (i = 1; i < n; i++) {
        term = -term * x_rad * x_rad / ((2 * i - 1) * (2 * i));
        sum += term;
    }

    printf("Sum of the cosine series: %.6lf\n", sum);

    return 0;
}
