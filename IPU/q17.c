#include <stdio.h>

int main() {
    int n, i, smallest = 0;
    if (scanf("%d", &n) != 1 || n <= 1) {
        return 0;
    }
    for (i = 2; i <= n; i++) {
        if (n % i == 0) {
            smallest = i;
            break;
        }
    }
    printf("%d\n", smallest);
    return 0;
}
