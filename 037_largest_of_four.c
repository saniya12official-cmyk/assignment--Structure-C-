/* 37. Find the largest among four numbers */
#include <stdio.h>

int main(void) {
    int a, b, c, d, max;
    printf("Enter four numbers: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);
    max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;
    printf("Largest = %d\n", max);
    return 0;
}
