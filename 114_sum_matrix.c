/* 114. Find the sum of all elements of a matrix */
#include <stdio.h>

int main(void) {
    int a[10][10], r, c, i, j;
    long long sum = 0;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter %d elements:\n", r * c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
            sum += a[i][j];
        }
    printf("Sum of all elements = %lld\n", sum);
    return 0;
}
