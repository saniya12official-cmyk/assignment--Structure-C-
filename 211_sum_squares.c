/* 211. Find the sum of squares of natural numbers: n(n+1)(2n+1)/6 */
#include <stdio.h>

int main(void) {
    long long n, i, sum = 0;
    printf("Enter N: ");
    scanf("%lld", &n);
    for (i = 1; i <= n; i++) sum += i * i;
    printf("Sum of squares (loop)    = %lld\n", sum);
    printf("Sum of squares (formula) = %lld\n", n * (n + 1) * (2 * n + 1) / 6);
    return 0;
}
