/* 197. Check palindrome number */
#include <stdio.h>

int main(void) {
    int n, temp, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }
    if (n >= 0 && rev == n) printf("%d is a palindrome number\n", n);
    else printf("%d is not a palindrome number\n", n);
    return 0;
}
