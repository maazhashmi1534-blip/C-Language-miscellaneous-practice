#include <stdio.h>
#include <limits.h>

int main() {
    int n;

    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int max_even = INT_MIN;
    int max_odd = INT_MIN;
    int has_even = 0;
    int has_odd = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            if (arr[i] > max_even) {
                max_even = arr[i];
            }
            has_even = 1;
        } else {
            if (arr[i] > max_odd) {
                max_odd = arr[i];
            }
            has_odd = 1;
        }
    }

    if (has_even) {
        printf("Largest even number: %d\n", max_even);
    } else {
        printf("No even number found.\n");
    }

    if (has_odd) {
        printf("Largest odd number: %d\n", max_odd);
    } else {
        printf("No odd number found.\n");
    }

    return 0;
}
