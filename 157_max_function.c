/* 157. Find the maximum of two numbers using a function */
#include <stdio.h>

int maximum(int a, int b) {
    return (a > b) ? a : b;
}

int main(void) {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Maximum = %d\n", maximum(a, b));
    return 0;
}
