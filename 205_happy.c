/* 205. Check happy number
   (repeatedly replace the number by the sum of squares of its digits;
    if it reaches 1 it is happy, if it reaches 4 it loops forever -> not happy) */
#include <stdio.h>

int sumOfSquares(int n) {
    int sum = 0, d;
    while (n > 0) {
        d = n % 10;
        sum += d * d;
        n /= 10;
    }
    return sum;
}

int main(void) {
    int n, x;
    printf("Enter a number: ");
    scanf("%d", &n);
    x = n;
    while (x != 1 && x != 4 && x > 0)
        x = sumOfSquares(x);
    if (x == 1) printf("%d is a happy number\n", n);
    else printf("%d is not a happy number\n", n);
    return 0;
}
