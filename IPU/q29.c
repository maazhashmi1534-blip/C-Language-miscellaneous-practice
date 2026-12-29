#include <stdio.h>

int main() {
void table(){
    int num, i;

    printf("Enter an integer: ");
    scanf("%d", &num);

    for (i = 1; i <= 10; ++i) {
        printf("%d * %d = %d\n", num, i, num * i);
    }
}
table();

    return 0;
}
