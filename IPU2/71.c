#include <stdio.h>

int main() {
    int n;
    int i;
    unsigned long seed;

    printf("Enter number of elements to generate: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    printf("Enter a positive seed value for randomization: ");
    if (scanf("%lu", &seed) != 1) {
        return 1;
    }

    int arr[n];

    for (i = 0; i < n; i++) {
        seed = seed * 1103515245 + 12345;
        int random_val = (unsigned int)(seed / 65536) % 32768;
        
        arr[i] = (random_val % 20) + 1;
    }

    printf("\nGenerated array values:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
