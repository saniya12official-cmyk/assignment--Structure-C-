/* 193. Calculate factorial (using while loop) */
#include <stdio.h>

int main(void) {
    int n, i = 1;
    unsigned long long fact = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Factorial of a negative number does not exist\n");
        return 0;
    }
    while (i <= n) {
        fact *= i;
        i++;
    }
    printf("%d! = %llu\n", n, fact);
    return 0;
}
