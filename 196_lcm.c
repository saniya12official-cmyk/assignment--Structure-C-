/* 196. Calculate LCM (by checking multiples of the larger number) */
#include <stdio.h>

int main(void) {
    int a, b;
    long long lcm;
    printf("Enter two positive numbers: ");
    scanf("%d %d", &a, &b);
    lcm = (a > b) ? a : b;
    while (lcm % a != 0 || lcm % b != 0)
        lcm++;
    printf("LCM of %d and %d = %lld\n", a, b, lcm);
    return 0;
}
