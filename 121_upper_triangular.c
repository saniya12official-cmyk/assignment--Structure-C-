/* 121. Check whether a matrix is upper triangular
   (all elements below the main diagonal are zero) */
#include <stdio.h>

int main(void) {
    int a[10][10], n, i, j, isUpper = 1;
    printf("Enter order of square matrix: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n * n);
    for (i = 0; i < n; i++) for (j = 0; j < n; j++) scanf("%d", &a[i][j]);
    for (i = 1; i < n; i++)
        for (j = 0; j < i; j++)
            if (a[i][j] != 0) isUpper = 0;
    if (isUpper) printf("It is an upper triangular matrix\n");
    else printf("It is not an upper triangular matrix\n");
    return 0;
}
