#include <stdio.h>

int main() {
    int num1, num2;
    int sum1 = 0, sum2 = 0;
    int i = 1;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    while (i < num1) {
        while (num1 % i == 0) {
            sum1 += i;
            break;
        }
        i++;
    }

    i = 1;
    while (i < num2) {
        while (num2 % i == 0) {
            sum2 += i;
            break;
        }
        i++;
    }

    const char *outputs[] = {"Not Amicable", "Amicable"};
    int isAmicable = !(sum1 ^ num2) & !(sum2 ^ num1);

    printf("%s\n", outputs[isAmicable]);

    return 0;
}
