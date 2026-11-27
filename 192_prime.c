/* 192. Check prime number */
#include <stdio.h>

int main(void) {
    int n, i, isPrime = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 2) isPrime = 0;
    for (i = 2; i * i <= n && isPrime; i++)
        if (n % i == 0) isPrime = 0;
    printf("%d is %sa prime number\n", n, isPrime ? "" : "not ");
    return 0;
}
