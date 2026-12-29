#include <stdio.h>

int main() {
    int n;
    int i;
    int current_sum = 0;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int arr[n];
    int cumulative_arr[n];

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 1;
        }
    }

    for (i = 0; i < n; i++) {
        current_sum += arr[i];
        cumulative_arr[i] = current_sum;
    }

    printf("\nCumulative sum array:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", cumulative_arr[i]);
    }
    printf("\n");

    return 0;
}
