#include <stdio.h>

int main() {
  double num1, num2;
    double sum, difference, product;

    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &num1, &num2) != 2) {
        printf("Invalid input.\n");
    }
    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;

    printf("Sum: %.2lf\n", sum);
    printf("Difference: %.2lf\n", difference);
    printf("Product: %.2lf\n", product);
    return 0;
}