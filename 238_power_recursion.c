/* 238. Calculate power using recursion */
#include <stdio.h>

long long power(int base, int exp) {
    if (exp == 0) return 1;
    return base * power(base, exp - 1);
}

int main(void) {
    int base, exp;
    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exp);
    if (exp < 0) printf("Please enter a non-negative exponent\n");
    else printf("%d^%d = %lld\n", base, exp, power(base, exp));
    return 0;
}
