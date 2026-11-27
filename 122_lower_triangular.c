/* 122. Check whether a matrix is lower triangular
   (all elements above the main diagonal are zero) */
#include <stdio.h>

int main(void) {
    int a[10][10], n, i, j, isLower = 1;
    printf("Enter order of square matrix: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n * n);
    for (i = 0; i < n; i++) for (j = 0; j < n; j++) scanf("%d", &a[i][j]);
    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++)
            if (a[i][j] != 0) isLower = 0;
    if (isLower) printf("It is a lower triangular matrix\n");
    else printf("It is not a lower triangular matrix\n");
    return 0;
}
