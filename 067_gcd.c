/* 67. Find the GCD of two numbers (Euclidean algorithm) */
#include <stdio.h>

int main(void) {
    int a, b, x, y, t;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    x = a < 0 ? -a : a;
    y = b < 0 ? -b : b;
    while (y != 0) {
        t = y;
        y = x % y;
        x = t;
    }
    printf("GCD of %d and %d = %d\n", a, b, x);
    return 0;
}
