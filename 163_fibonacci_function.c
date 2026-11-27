/* 163. Generate Fibonacci series using a function */
#include <stdio.h>

void fibonacci(int n) {
    long long a = 0, b = 1, next;
    int i;
    for (i = 1; i <= n; i++) {
        printf("%lld ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
}

int main(void) {
    int n;
    printf("Enter number of terms: ");
    scanf("%d", &n);
    printf("Fibonacci series: ");
    fibonacci(n);
    return 0;
}
