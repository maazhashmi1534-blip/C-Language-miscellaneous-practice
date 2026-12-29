#include <stdio.h>

int main() {
    int num, temp, count = 0, lsd, result;
    printf("Enter an integer: ");
    scanf("%d", &num);
    
    temp = num < 0 ? -num : num;
    lsd = num % 10;
    
    if (temp == 0) {
        count = 1;
    } else {
        while (temp > 0) {
            count++;
            temp /= 10;
        }
    }
    
    result = count * 10 + (lsd < 0 ? -lsd : lsd);
    printf("Result: %d\n", result);
    return 0;
}
