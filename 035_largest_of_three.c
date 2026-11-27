/* 35. Find the largest among three numbers */
#include <stdio.h>

int main(void) {
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a >= b && a >= c)
        max = a;
    else if (b >= a && b >= c)
        max = b;
    else
        max = c;
    printf("Largest = %d\n", max);
    return 0;
}
