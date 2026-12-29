#include <stdio.h>

double power(double base, int exp) {
    double res = 1.0;
    int i;
    if (exp < 0) {
        base = 1.0 / base;
        exp = -exp;
    }
    for (i = 0; i < exp; i++) {
        res *= base;
    }
    return res;
}

int main() {
    double m1, m2, r;
    double G, force;

    printf("Enter mass of object 1 (kg): ");
    if (scanf("%lf", &m1) != 1) {
        return 1;
    }

    printf("Enter mass of object 2 (kg): ");
    if (scanf("%lf", &m2) != 1) {
        return 1;
    }

    printf("Enter distance between centers (m): ");
    if (scanf("%lf", &r) != 1) {
        return 1;
    }

    if (r <= 0 || m1 < 0 || m2 < 0) {
        printf("Invalid input values.\n");
        return 1;
    }

    G = 6.6743 * power(10, -11);
    force = (G * m1 * m2) / (r * r);

    printf("Gravitational Force: %e N\n", force);

    return 0;
}
