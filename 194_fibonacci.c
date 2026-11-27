/* 194. Generate Fibonacci series up to a limit value */
#include <stdio.h>

int main(void) {
    long long limit, a = 0, b = 1, next;
    printf("Enter the limit: ");
    scanf("%lld", &limit);
    printf("Fibonacci series up to %lld: ", limit);
    while (a <= limit) {
        printf("%lld ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}
