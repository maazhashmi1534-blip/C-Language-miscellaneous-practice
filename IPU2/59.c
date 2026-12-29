#include <stdio.h>

int main() {
    int n;
    int i;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    double arr[n];

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        if (scanf("%lf", &arr[i]) != 1) {
            return 1;
        }
    }

    double max = arr[0];

    for (i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    printf("Largest element: %.2lf\n", max);

    return 0;
}
