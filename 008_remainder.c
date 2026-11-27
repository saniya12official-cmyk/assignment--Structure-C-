/* 8. Find the remainder of two numbers */
#include <stdio.h>

int main(void) {
    int a, b;
    printf("Enter dividend and divisor: ");
    scanf("%d %d", &a, &b);
    if (b == 0)
        printf("Division by zero is not allowed.\n");
    else
        printf("Remainder = %d\n", a % b);
    return 0;
}
