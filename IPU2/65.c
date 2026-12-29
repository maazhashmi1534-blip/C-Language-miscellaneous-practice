#include <stdio.h>

int main() {
    int n;
    int i, j;
    int count;

    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int arr[n];
    int visited[n];

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 1;
        }
        visited[i] = 0;
    }

    printf("\nElement Frequency:\n");
    for (i = 0; i < n; i++) {
        if (visited[i] == 1) {
            continue;
        }

        count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }

        printf("%d occurs %d times\n", arr[i], count);
    }

    return 0;
}
