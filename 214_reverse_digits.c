/* 214. Reverse the digits of a number */
#include <stdio.h>

int main(void) {
    long long n, rev = 0;
    printf("Enter a number: ");
    scanf("%lld", &n);
    while (n != 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    printf("Reversed = %lld\n", rev);
    return 0;
}
