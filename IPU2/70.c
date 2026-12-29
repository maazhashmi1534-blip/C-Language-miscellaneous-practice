#include <stdio.h>

int main() {
    int n, target;
    int i;
    int count = 0;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int arr[n];

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 1;
        }
    }

    printf("Enter the number to search for: ");
    if (scanf("%d", &target) != 1) {
        return 1;
    }

    for (i = 0; i < n; i++) {
        if (arr[i] == target) {
            count++;
        }
    }

    printf("The number %d occurs %d times in the array.\n", target, count);

    return 0;
}
