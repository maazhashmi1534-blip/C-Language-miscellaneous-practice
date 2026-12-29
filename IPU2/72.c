#include <stdio.h>

int main() {
    int n;
    int i;
    int expected_sum = 0;
    int actual_sum = 0;
    int missing_number;

    printf("Enter the value of n (total elements including the missing one): ");
    if (scanf("%d", &n) != 1 || n <= 1) {
        return 1;
    }

    int arr[n - 1];

    printf("Enter %d distinct elements in the range [1, %d]:\n", n - 1, n);
    for (i = 0; i < n - 1; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 1;
        }
    }

    for (i = 1; i <= n; i++) {
        expected_sum += i;
    }

    for (i = 0; i < n - 1; i++) {
        actual_sum += arr[i];
    }

    missing_number = expected_sum - actual_sum;

    printf("The missing number is: %d\n", missing_number);

    return 0;
}
