/* 176. Access (read and modify) a variable using a pointer */
#include <stdio.h>

int main(void) {
    int x;
    int *p = &x;
    printf("Enter a number: ");
    scanf("%d", p);                 /* input through pointer */
    printf("Value through pointer = %d\n", *p);
    *p = *p * 2;                    /* modify through pointer */
    printf("After doubling via pointer, x = %d\n", x);
    return 0;
}
