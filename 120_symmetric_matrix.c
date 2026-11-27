/* 120. Check whether a matrix is symmetric (A == transpose of A) */
#include <stdio.h>

int main(void) {
    int a[10][10], n, i, j, isSym = 1;
    printf("Enter order of square matrix: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n * n);
    for (i = 0; i < n; i++) for (j = 0; j < n; j++) scanf("%d", &a[i][j]);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            if (a[i][j] != a[j][i])
                isSym = 0;
    if (isSym) printf("It is a symmetric matrix\n");
    else printf("It is not a symmetric matrix\n");
    return 0;
}
