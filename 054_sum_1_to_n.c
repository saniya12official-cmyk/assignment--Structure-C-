/* 54. Find the sum of numbers from 1 to N */
#include <stdio.h>

int main(void) {
    int n, i;
    long long sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
        sum += i;
    printf("Sum = %lld\n", sum);
    return 0;
}
