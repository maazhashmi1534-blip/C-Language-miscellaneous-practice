#include <stdio.h>

void print_prime_factors(int n) {
    if (n <= 1) {
        printf("None");
        return;
    }

    while (n % 2 == 0) {
        printf("%d ", 2);
        n /= 2;
    }

    for (int i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            printf("%d ", i);
            n /= i;
        }
    }

    if (n > 2) {
        printf("%d", n);
    }
}

int main() {
    int num;
    if (scanf("%d", &num) == 1) {
        print_prime_factors(num);
        printf("\n");
    }
    return 0;
}
