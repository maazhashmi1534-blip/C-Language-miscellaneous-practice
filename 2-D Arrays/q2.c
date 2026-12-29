#include <stdio.h>

int main() {

    printf("Enter a number");
    int n;
    scanf("%d", n);
    if (n<=0){
        printf("Enter a valid positive integer");
    }
   int sumOfProperDivisors(int num) {
    int sum = 0;
    for (int i = 1; i <= num / 2; i++) {
        if (num % i == 0) {
            sum += i;
        }
    }
    return sum;
}
    int pairCount = 0;

    for (int a = 1; a <= n; a++) {
        int b = sumOfProperDivisors(a);

        if (b > a && b <= n) {
            if (sumOfProperDivisors(b) == a) {
               
                if (a != b && a != sumOfProperDivisors(a)) {
                    printf("(%d, %d)\n", a, b);
                    pairCount++;
                }
            }
        }
    }
    if (pairCount == 0) {
        printf("No amicable pairs found less than or equal to %d.\n", n);
    } else {
        printf("Total amicable pairs found: %d\n", pairCount);
    }}
    