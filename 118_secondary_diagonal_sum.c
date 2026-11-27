/* 118. Find the sum of the secondary diagonal (square matrix) */
#include <stdio.h>

int main(void) {
    int a[10][10], n, i, j, sum = 0;
    printf("Enter order of square matrix: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n * n);
    for (i = 0; i < n; i++) for (j = 0; j < n; j++) scanf("%d", &a[i][j]);
    for (i = 0; i < n; i++)
        sum += a[i][n - 1 - i];
    printf("Sum of secondary diagonal = %d\n", sum);
    return 0;
}
