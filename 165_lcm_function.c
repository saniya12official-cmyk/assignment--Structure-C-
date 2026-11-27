/* 165. Find LCM using a function */
#include <stdio.h>

int gcd(int a, int b) {
    int t;
    while (b != 0) {
        t = b;
        b = a % b;
        a = t;
    }
    return a;
}

long long lcm(int a, int b) {
    return (long long)a / gcd(a, b) * b;
}

int main(void) {
    int a, b;
    printf("Enter two positive numbers: ");
    scanf("%d %d", &a, &b);
    printf("LCM = %lld\n", lcm(a, b));
    return 0;
}
