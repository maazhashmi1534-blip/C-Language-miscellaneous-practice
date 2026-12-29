#include <stdio.h>

double absolute_value(double num) {
    if (num < 0) {
        return -num;
    }
    return num;
}

int main() {
    double x, degree;
    int n;
    int i;
    double term, sum;
    double x_rad;

    printf("Enter the angle in degrees: ");
    if (scanf("%lf", &degree) != 1) {
        return 1;
    }

    printf("Enter the number of terms: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    x_rad = degree * (3.14159265358979323846 / 180.0);

    term = x_rad;
    sum = x_rad;

    for (i = 1; i < n; i++) {
        term = -term * x_rad * x_rad / ((2 * i) * (2 * i + 1));
        sum += term;
    }

    printf("Sum of the sine series: %.6lf\n", sum);

    return 0;
}
