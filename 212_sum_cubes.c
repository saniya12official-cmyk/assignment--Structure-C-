/* 212. Find the sum of cubes of natural numbers: [n(n+1)/2]^2 */
#include <stdio.h>

int main(void) {
    long long n, i, sum = 0, s;
    printf("Enter N: ");
    scanf("%lld", &n);
    for (i = 1; i <= n; i++) sum += i * i * i;
    s = n * (n + 1) / 2;
    printf("Sum of cubes (loop)    = %lld\n", sum);
    printf("Sum of cubes (formula) = %lld\n", s * s);
    return 0;
}
