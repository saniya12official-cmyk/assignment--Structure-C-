/* 159. Calculate factorial using a function */
#include <stdio.h>

unsigned long long factorial(int n) {
    unsigned long long f = 1;
    int i;
    for (i = 2; i <= n; i++) f *= i;
    return f;
}

int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0) printf("Factorial of a negative number does not exist\n");
    else printf("%d! = %llu\n", n, factorial(n));
    return 0;
}
