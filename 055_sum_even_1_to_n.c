/* 55. Find the sum of all even numbers from 1 to N */
#include <stdio.h>

int main(void) {
    int n, i;
    long long sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers = %lld\n", sum);
    return 0;
}
