/* 9. Swap two numbers using a third variable */
#include <stdio.h>

int main(void) {
    int a, b, temp;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    temp = a;
    a = b;
    b = temp;
    printf("After swap:  a = %d, b = %d\n", a, b);
    return 0;
}
