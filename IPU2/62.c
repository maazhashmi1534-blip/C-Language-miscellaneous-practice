#include <stdio.h>

int main() {
    int n1, n2, n3;
    int i, j, k;

    printf("Enter number of elements in first array: ");
    if (scanf("%d", &n1) != 1 || n1 <= 0) {
        return 1;
    }

    int arr1[n1];
    printf("Enter %d sorted elements for first array:\n", n1);
    for (i = 0; i < n1; i++) {
        if (scanf("%d", &arr1[i]) != 1) {
            return 1;
        }
    }

    printf("Enter number of elements in second array: ");
    if (scanf("%d", &n2) != 1 || n2 <= 0) {
        return 1;
    }

    int arr2[n2];
    printf("Enter %d sorted elements for second array:\n", n2);
    for (i = 0; i < n2; i++) {
        if (scanf("%d", &arr2[i]) != 1) {
            return 1;
        }
    }

    n3 = n1 + n2;
    int arr3[n3];

    i = 0;
    j = 0;
    k = 0;

    while (i < n1 && j < n2) {
        if (arr1[i] <= arr2[j]) {
            arr3[k] = arr1[i];
            i++;
        } else {
            arr3[k] = arr2[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr3[k] = arr1[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr3[k] = arr2[j];
        j++;
        k++;
    }

    printf("\nMerged sorted array:\n");
    for (i = 0; i < n3; i++) {
        printf("%d ", arr3[i]);
    }
    printf("\n");

    return 0;
}
