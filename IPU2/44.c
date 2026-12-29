#include <stdio.h>

int main() {
    int lower, upper;
    int i, j;

    printf("Enter lower bound and upper bound: ");
    if (scanf("%d %d", &lower, &upper) != 2) {
        return 1;
    }

    if (upper < 2 || lower > upper) {
        printf("Invalid range.\n");
        return 1;
    }

    if (lower < 2) {
        lower = 2;
    }

    int prime[upper + 1];

    for (i = 0; i <= upper; i++) {
        prime[i] = 1;
    }

    prime[0] = 0;
    prime[1] = 0;

    for (i = 2; i * i <= upper; i++) {
        if (prime[i] == 1) {
            for (j = i * i; j <= upper; j += i) {
                prime[j] = 0;
            }
        }
    }

    printf("Prime numbers between the given range:\n");
    for (i = lower; i <= upper; i++) {
        if (prime[i] == 1) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
