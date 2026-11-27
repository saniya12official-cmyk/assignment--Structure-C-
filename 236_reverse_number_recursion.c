/* 236. Reverse a number using recursion */
#include <stdio.h>

long long reverse(long long n, long long rev) {
    if (n == 0) return rev;
    return reverse(n / 10, rev * 10 + n % 10);
}

int main(void) {
    long long n;
    printf("Enter a number: ");
    scanf("%lld", &n);
    printf("Reversed number = %lld\n", reverse(n, 0));
    return 0;
}
