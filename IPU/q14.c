#include <stdio.h>

int main() {
    int digits[3];

    printf("Enter three single-digit numbers:\n");
    for (int i = 0; i < 3; i++) {
        scanf("%d", &digits[i]);
    }

    printf("All possible combinations:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 3; k++) {
                if (i != j && j != k && i != k) {
                    printf("%d%d%d\n", digits[i], digits[j], digits[k]);
                }
            }
        }
    }

    return 0;
}
