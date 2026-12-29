#include <stdio.h>

int main() {
    int n;
    int i;
    int even_count = 0, odd_count = 0;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int arr[n];
    int even_arr[n];
    int odd_arr[n];

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 1;
        }
    }

    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            even_arr[even_count] = arr[i];
            even_count++;
        } else {
            odd_arr[odd_count] = arr[i];
            odd_count++;
        }
    }

    printf("\nEven elements array:\n");
    for (i = 0; i < even_count; i++) {
        printf("%d ", even_arr[i]);
    }
    printf("\n");

    printf("\nOdd elements array:\n");
    for (i = 0; i < odd_count; i++) {
        printf("%d ", odd_arr[i]);
    }
    printf("\n");

    return 0;
}
