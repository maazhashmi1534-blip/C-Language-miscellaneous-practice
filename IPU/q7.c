#include <stdio.h>

int main() {
    int choice;
    printf("Select input base:\n1. Binary\n2. Octal\n3. Hexadecimal\nEnter choice (1-3): ");
    if (scanf("%d", &choice) != 1) return 1;

    if (choice == 1 || choice == 2) {
        long long num;
        long long decimal = 0;
        long long base = 1;
        int current_base = (choice == 1) ? 2 : 8;

        printf("Enter the number: ");
        if (scanf("%lld", &num) != 1) return 1;

        long long temp = num;
        while (temp > 0) {
            int rem = temp % 10;
            if (rem >= current_base) {
                printf("Invalid digit for the selected base.\n");
                return 1;
            }
            decimal += rem * base;
            base *= current_base;
            temp /= 10;
        }
        printf("Decimal equivalent: %lld\n", decimal);
    } 
    else if (choice == 3) {
        char hex[65];
        long long decimal = 0;
        long long base = 1;
        int length = 0;

        printf("Enter the hexadecimal number: ");
        if (scanf("%64s", hex) != 1) return 1;

        while (hex[length] != '\0') {
            length++;
        }

        for (int i = length - 1; i >= 0; i--) {
            int value;
            if (hex[i] >= '0' && hex[i] <= '9') {
                value = hex[i] - '0';
            } else if (hex[i] >= 'A' && hex[i] <= 'F') {
                value = hex[i] - 'A' + 10;
            } else if (hex[i] >= 'a' && hex[i] <= 'f') {
                value = hex[i] - 'a' + 10;
            } else {
                printf("Invalid hexadecimal character.\n");
                return 1;
            }
            decimal += value * base;
            base *= 16;
        }
        printf("Decimal equivalent: %lld\n", decimal);
    } 
    else {
        printf("Invalid choice.\n");
    }

    return 0;
}
