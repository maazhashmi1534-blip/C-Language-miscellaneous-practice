#include <stdio.h>

int main() {
    int n;
    int i;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n < 2) {
        return 1;
    }

    double arr[n];

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        if (scanf("%lf", &arr[i]) != 1) {
            return 1;
        }
    }

    double max, second_max;

    if (arr[0] > arr[1]) {
        max = arr[0];
        second_max = arr[1];
    } else {
        max = arr[1];
        second_max = arr[0];
    }

    for (i = 2; i < n; i++) {
        if (arr[i] > max) {
            second_max = max;
            max = arr[i];
        } else if (arr[i] > second_max && arr[i] != max) {
            second_max = arr[i];
        }
    }

    if (max == second_max) {
        printf("There is no distinct second largest element.\n");
    } else {
        printf("Second largest element: %.2lf\n", second_max);
    }

    return 0;
}
