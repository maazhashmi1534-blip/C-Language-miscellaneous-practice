#include <stdio.h>

int main() {
    int decimal, temp;
    
    int binary[32];
    int b_index = 0;
    
    int octal[11];
    int o_index = 0;
    
    char hex[8];
    int h_index = 0;

    printf("Enter a decimal number: ");
    if (scanf("%d", &decimal) != 1 || decimal < 0) {
        printf("Please enter a valid non-negative integer.\n");
        return 1;
    }

    if (decimal == 0) {
        printf("Binary: 0\n");
        printf("Octal: 0\n");
        printf("Hexadecimal: 0\n");
        return 0;
    }

    temp = decimal;
    while (temp > 0) {
        binary[b_index] = temp % 2;
        temp /= 2;
        b_index++;
    }

    temp = decimal;
    while (temp > 0) {
        octal[o_index] = temp % 8;
        temp /= 8;
        o_index++;
    }

    temp = decimal;
    while (temp > 0) {
        int rem = temp % 16;
        if (rem < 10) {
            hex[h_index] = rem + '0';
        } else {
            hex[h_index] = (rem - 10) + 'A';
        }
        temp /= 16;
        h_index++;
    }

    printf("Binary: ");
    for (int i = b_index - 1; i >= 0; i--) {
        printf("%d", binary[i]);
    }
    printf("\n");

    printf("Octal: ");
    for (int i = o_index - 1; i >= 0; i--) {
        printf("%d", octal[i]);
    }
    printf("\n");

    printf("Hexadecimal: ");
    for (int i = h_index - 1; i >= 0; i--) {
        printf("%c", hex[i]);
    }
    printf("\n");

    return 0;
}
