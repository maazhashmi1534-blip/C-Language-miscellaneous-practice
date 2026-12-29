#include <stdio.h>

int main() {
    int a, b, lcm;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    lcm = (a > b) * a + (a <= b) * b;
    while (lcm % a != 0 || lcm % b != 0) {
        lcm++;
    }
    printf("LCM: %d\n", lcm);
    return 0;
}
