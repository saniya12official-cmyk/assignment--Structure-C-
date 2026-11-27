/* 235. Find the sum of digits using recursion */
#include <stdio.h>

int sumDigits(long long n) {
    if (n == 0) return 0;
    return n % 10 + sumDigits(n / 10);
}

int main(void) {
    long long n;
    printf("Enter a number: ");
    scanf("%lld", &n);
    if (n < 0) n = -n;
    printf("Sum of digits = %d\n", sumDigits(n));
    return 0;
}
