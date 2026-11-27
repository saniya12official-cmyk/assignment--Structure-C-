/* 64. Print all prime numbers from 1 to N and count them */
#include <stdio.h>

int main(void) {
    int n, i, j, isPrime, count = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Prime numbers: ");
    for (i = 2; i <= n; i++) {
        isPrime = 1;
        for (j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime) {
            printf("%d ", i);
            count++;
        }
    }
    printf("\nTotal prime numbers = %d\n", count);
    return 0;
}
