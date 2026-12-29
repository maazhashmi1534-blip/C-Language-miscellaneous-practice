#include <stdio.h>

int main() {
    int lower, upper;
    int a, b, c;

    printf("Enter lower bound and upper bound: ");
    if (scanf("%d %d", &lower, &upper) != 2) {
        return 1;
    }

    if (lower < 1 || lower > upper) {
        printf("Invalid range.\n");
        return 1;
    }

    printf("Pythagorean triplets in the range [%d, %d]:\n", lower, upper);
    for (a = lower; a <= upper; a++) {
        for (b = a; b <= upper; b++) {
            for (c = b; c <= upper; c++) {
                if ((a * a) + (b * b) == (c * c)) {
                    printf("(%d, %d, %d)\n", a, b, c);
                }
            }
        }
    }

    return 0;
}
