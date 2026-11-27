/* 210. Find the sum of natural numbers: n(n+1)/2 */
#include <stdio.h>

int main(void) {
    long long n;
    printf("Enter N: ");
    scanf("%lld", &n);
    printf("Sum of first %lld natural numbers = %lld\n", n, n * (n + 1) / 2);
    return 0;
}
