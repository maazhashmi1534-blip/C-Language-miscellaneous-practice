#include <stdio.h>



double square_root(double num) {
   
    if (num == 0 || num == 1) {
        return num;
    }
    double guess = num / 2.0;
    double last_guess;
    do {
        last_guess = guess;
        guess = (guess + num / guess) / 2.0;
    } while (absolute_value(guess - last_guess) > 0.0000001);
    return guess;
}

int main() {
    double a, b, c;
    double s, radicand, area;

    printf("Enter three sides: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        return 1;
    }

    if (a <= 0 || b <= 0 || c <= 0 || (a + b <= c) || (a + c <= b) || (b + c <= a)) {
        printf("Invalid triangle sides.\n");
        return 1;
    }

    s = (a + b + c) / 2.0;
    radicand = s * (s - a) * (s - b) * (s - c);
    area = square_root(radicand);

    printf("Area: %.2lf\n", area);

    return 0;
}
