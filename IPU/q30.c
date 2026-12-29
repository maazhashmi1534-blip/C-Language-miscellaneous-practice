#include <stdio.h>

int main() {
    int n;
    
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }
    
    int arr[n];
    int sum_negative = 0;
    int sum_positive_even = 0;
    int sum_positive_odd = 0;
    
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 1;
        }
    }
    
    for (int i = 0; i < n; i++) {
        if (arr[i] < 0) {
            sum_negative += arr[i];
        } else if (arr[i] > 0) {
            if (arr[i] % 2 == 0) {
                sum_positive_even += arr[i];
            } else {
                sum_positive_odd += arr[i];
            }
        }
    }
    
    printf("Sum of negative numbers: %d\n", sum_negative);
    printf("Sum of positive even numbers: %d\n", sum_positive_even);
    printf("Sum of positive odd numbers: %d\n", sum_positive_odd);
    
    return 0;
}
