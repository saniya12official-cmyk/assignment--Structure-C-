/* 166. Calculate power using a function */
#include <stdio.h>

long long power(int base, int exp) {
    long long result = 1;
    int i;
    for (i = 1; i <= exp; i++) result *= base;
    return result;
}

int main(void) {
    int base, exp;
    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exp);
    printf("%d^%d = %lld\n", base, exp, power(base, exp));
    return 0;
}
