/* 161. Check palindrome number using a function */
#include <stdio.h>

int isPalindrome(int n) {
    int original = n, rev = 0;
    if (n < 0) return 0;
    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return original == rev;
}

int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isPalindrome(n)) printf("%d is a palindrome\n", n);
    else printf("%d is not a palindrome\n", n);
    return 0;
}
