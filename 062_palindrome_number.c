/* 62. Check whether a number is a palindrome */
#include <stdio.h>

int main(void) {
    long long n, original, rev = 0;
    printf("Enter a number: ");
    scanf("%lld", &n);
    original = n;
    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    if (original >= 0 && original == rev)
        printf("%lld is a palindrome\n", original);
    else
        printf("%lld is not a palindrome\n", original);
    return 0;
}
