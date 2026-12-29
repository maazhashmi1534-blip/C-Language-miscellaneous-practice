#include <stdio.h>

double evaluatePolynomial(double coeffs[], int degree, double x) {
    double result = coeffs[0];
    for (int i = 1; i <= degree; i++) {
        result = result * x + coeffs[i];
    }
    return result;
}

int main() {
    double coeffs[] = {2.0, -6.0, 2.0, -1.0};
    int degree = 3;
    double x = 3.0;

    double evaluation = evaluatePolynomial(coeffs, degree, x);

    printf("Result: %.2f\n", evaluation);

    return 0;
}
