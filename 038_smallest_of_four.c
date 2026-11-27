/* 38. Find the smallest among four numbers */
#include <stdio.h>

int main(void) {
    int a, b, c, d, min;
    printf("Enter four numbers: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);
    min = a;
    if (b < min) min = b;
    if (c < min) min = c;
    if (d < min) min = d;
    printf("Smallest = %d\n", min);
    return 0;
}
