/* 173. Function with no arguments and a return value */
#include <stdio.h>

int addNumbers(void) {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    return a + b;
}

int main(void) {
    int sum = addNumbers();
    printf("Sum = %d\n", sum);
    return 0;
}
