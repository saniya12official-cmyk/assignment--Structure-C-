/* 216. Find the product of digits */
#include <stdio.h>

int main(void) {
    long long n, product = 1;
    printf("Enter a number: ");
    scanf("%lld", &n);
    if (n < 0) n = -n;
    if (n == 0) product = 0;
    for (; n > 0; n /= 10)
        product *= n % 10;
    printf("Product of digits = %lld\n", product);
    return 0;
}
