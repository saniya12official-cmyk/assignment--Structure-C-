/* 172. Function with arguments and no return value */
#include <stdio.h>

void addNumbers(int a, int b) {
    printf("Sum = %d\n", a + b);
}

int main(void) {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    addNumbers(a, b);
    return 0;
}
