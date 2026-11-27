/* 68. Find the LCM of two numbers: LCM = (a * b) / GCD */
#include <stdio.h>

int main(void) {
    int a, b, x, y, t;
    long long lcm;
    printf("Enter two positive numbers: ");
    scanf("%d %d", &a, &b);
    x = a;
    y = b;
    while (y != 0) {
        t = y;
        y = x % y;
        x = t;
    }
    lcm = (long long)a / x * b;
    printf("LCM of %d and %d = %lld\n", a, b, lcm);
    return 0;
}
