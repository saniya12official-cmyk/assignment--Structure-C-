/* 195. Calculate GCD (using a loop over common divisors) */
#include <stdio.h>

int main(void) {
    int a, b, i, gcd = 1, small;
    printf("Enter two positive numbers: ");
    scanf("%d %d", &a, &b);
    small = (a < b) ? a : b;
    for (i = 1; i <= small; i++)
        if (a % i == 0 && b % i == 0)
            gcd = i;
    printf("GCD of %d and %d = %d\n", a, b, gcd);
    return 0;
}
