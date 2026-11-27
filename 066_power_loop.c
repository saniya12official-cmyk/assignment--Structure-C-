/* 66. Find the power of a number using a loop */
#include <stdio.h>

int main(void) {
    int base, exp, i;
    long long result = 1;
    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exp);
    for (i = 1; i <= exp; i++)
        result *= base;
    printf("%d^%d = %lld\n", base, exp, result);
    return 0;
}
