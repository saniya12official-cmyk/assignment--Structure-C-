/* 232. Calculate factorial using recursion */
#include <stdio.h>

unsigned long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0) printf("Factorial of a negative number does not exist\n");
    else printf("%d! = %llu\n", n, factorial(n));
    return 0;
}
