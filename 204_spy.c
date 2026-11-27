/* 204. Check spy number
   (sum of digits equals product of digits, e.g. 1124 -> 8 and 8) */
#include <stdio.h>

int main(void) {
    long long n, temp, sum = 0, product = 1;
    printf("Enter a number: ");
    scanf("%lld", &n);
    temp = n;
    while (temp > 0) {
        sum += temp % 10;
        product *= temp % 10;
        temp /= 10;
    }
    if (n > 0 && sum == product) printf("%lld is a spy number\n", n);
    else printf("%lld is not a spy number\n", n);
    return 0;
}
