/* 57. Calculate the factorial of a number */
#include <stdio.h>

int main(void) {
    int n, i;
    unsigned long long fact = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Factorial of a negative number does not exist\n");
        return 0;
    }
    for (i = 1; i <= n; i++)
        fact *= i;
    printf("%d! = %llu\n", n, fact);
    return 0;
}
