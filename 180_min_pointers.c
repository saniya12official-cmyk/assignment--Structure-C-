/* 180. Find the minimum of two numbers using pointers */
#include <stdio.h>

int main(void) {
    int a, b;
    int *p1 = &a, *p2 = &b;
    printf("Enter two numbers: ");
    scanf("%d %d", p1, p2);
    if (*p1 < *p2) printf("Minimum = %d\n", *p1);
    else printf("Minimum = %d\n", *p2);
    return 0;
}
