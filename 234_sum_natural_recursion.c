/* 234. Find the sum of natural numbers using recursion */
#include <stdio.h>

long long sum(int n) {
    if (n <= 0) return 0;
    return n + sum(n - 1);
}

int main(void) {
    int n;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Sum of first %d natural numbers = %lld\n", n, sum(n));
    return 0;
}
