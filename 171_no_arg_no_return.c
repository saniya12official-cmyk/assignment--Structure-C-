/* 171. Function with no argument and no return value */
#include <stdio.h>

void addNumbers(void) {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Sum = %d\n", a + b);
}

int main(void) {
    addNumbers();
    return 0;
}
