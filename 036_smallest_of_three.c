/* 36. Find the smallest among three numbers */
#include <stdio.h>

int main(void) {
    int a, b, c, min;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a <= b && a <= c)
        min = a;
    else if (b <= a && b <= c)
        min = b;
    else
        min = c;
    printf("Smallest = %d\n", min);
    return 0;
}
