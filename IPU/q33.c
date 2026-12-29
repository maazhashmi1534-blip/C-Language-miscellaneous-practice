#include <stdio.h>

int main() {
    int start, end;

    printf("Enter the starting number of the range: ");
    scanf("%d", &start);
    printf("Enter the ending number of the range: ");
    scanf("%d", &end);

    printf("Numbers divisible by 7 and multiples of 5 in the range %d to %d are:\n", start, end);
    for (int i = start; i <= end; i++) {
        if (i % 7 == 0 && i % 5 == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
