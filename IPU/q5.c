#include <stdio.h>

int main() {
    int n, i;
    double number, sum = 0.0, average;

    printf("Enter the number of elements: ");
  scanf("%d", &n);

  
    for (i = 0; i < n; i++) {
          printf("Enter %d number:\n", i+1);
        scanf("%lf", &number); 
        sum=sum+number;
    }

    average = sum / n;
    printf("Average = %.2lf\n", average);

    return 0;
}
