#include <stdio.h>

int main() {
    int n1, n2;
    int i, j, k;
    int is_duplicate;

    printf("Enter number of elements in first array: ");
    if (scanf("%d", &n1) != 1 || n1 <= 0) {
        return 1;
    }
    int arr1[n1];
    printf("Enter elements of first array:\n");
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
    printf("Enter elements of second array:\n");
    for (i = 0; i < n2; i++) {
        if (scanf("%d", &arr2[i]) != 1) {
            return 1;
        }
    }

    int max_union_size = n1 + n2;
    int union_arr[max_union_size];
    int union_count = 0;

    for (i = 0; i < n1; i++) {
        is_duplicate = 0;
        for (j = 0; j < union_count; j++) {
            if (arr1[i] == union_arr[j]) {
                is_duplicate = 1;
                break;
            }
        }
        if (!is_duplicate) {
            union_arr[union_count] = arr1[i];
            union_count++;
        }
    }

    for (i = 0; i < n2; i++) {
        is_duplicate = 0;
        for (j = 0; j < union_count; j++) {
            if (arr2[i] == union_arr[j]) {
                is_duplicate = 1;
                break;
            }
        }
        if (!is_duplicate) {
            union_arr[union_count] = arr2[i];
            union_count++;
        }
    }

    int max_intersection_size = (n1 < n2) ? n1 : n2;
    int intersection_arr[max_intersection_size];
    int intersection_count = 0;

    for (i = 0; i < n1; i++) {
        for (j = 0; j < n2; j++) {
            if (arr1[i] == arr2[j]) {
                is_duplicate = 0;
                for (k = 0; k < intersection_count; k++) {
                    if (arr1[i] == intersection_arr[k]) {
                        is_duplicate = 1;
                        break;
                    }
                }
                if (!is_duplicate) {
                    intersection_arr[intersection_count] = arr1[i];
                    intersection_count++;
                }
                break;
            }
        }
    }

    printf("\nUnion of the two arrays:\n");
    for (i = 0; i < union_count; i++) {
        printf("%d ", union_arr[i]);
    }
    printf("\n");

    printf("\nIntersection of the two arrays:\n");
    for (i = 0; i < intersection_count; i++) {
        printf("%d ", intersection_arr[i]);
    }
    printf("\n");

    return 0;
}
