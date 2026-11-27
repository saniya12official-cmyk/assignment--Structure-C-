/* 56. Find the sum of all odd numbers from 1 to N */
#include <stdio.h>

int main(void) {
    int n, i;
    long long sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i += 2)
        sum += i;
    printf("Sum of odd numbers = %lld\n", sum);
    return 0;
}
