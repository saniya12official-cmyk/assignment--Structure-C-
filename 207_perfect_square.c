/* 207. Check whether a number is a perfect square (without sqrt) */
#include <stdio.h>

int main(void) {
    long long n, i = 0;
    printf("Enter a number: ");
    scanf("%lld", &n);
    while (i * i < n) i++;
    if (n >= 0 && i * i == n) printf("%lld is a perfect square (%lld x %lld)\n", n, i, i);
    else printf("%lld is not a perfect square\n", n);
    return 0;
}
