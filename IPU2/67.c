int main() {
    int n;
    int i;
    int temp;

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

    if (n > 1) {
        temp = arr[0];
        arr[0] = arr[n - 1];
        arr[n - 1] = temp;
    }

    printf("\nArray after swapping first and last elements:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}