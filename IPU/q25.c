#include <stdio.h>
int main() {
    
void convert_height() {
    double cm;
    printf("Enter height in centimeters: ");
    scanf("%lf", &cm);

    double total_inches = cm / 2.54;
    int feet = (int)(total_inches / 12);
    double inches = total_inches - (feet * 12);

    printf("%.2f cm is equal to %d feet and %.2f inches\n", cm, feet, inches);
}
convert_height();
    }
