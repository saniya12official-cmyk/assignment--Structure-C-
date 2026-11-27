/* 202. Check neon number
   (sum of digits of its square equals the number, e.g. 9 -> 81 -> 8+1 = 9) */
#include <stdio.h>

int main(void) {
    long long n, sq;
    int sum = 0;
    printf("Enter a number: ");
    scanf("%lld", &n);
    sq = n * n;
    while (sq > 0) {
        sum += sq % 10;
        sq /= 10;
    }
    if (n >= 0 && sum == n) printf("%lld is a neon number\n", n);
    else printf("%lld is not a neon number\n", n);
    return 0;
}
