/* 119. Check whether a matrix is an identity matrix */
#include <stdio.h>

int main(void) {
    int a[10][10], n, i, j, isIdentity = 1;
    printf("Enter order of square matrix: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n * n);
    for (i = 0; i < n; i++) for (j = 0; j < n; j++) scanf("%d", &a[i][j]);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            if ((i == j && a[i][j] != 1) || (i != j && a[i][j] != 0))
                isIdentity = 0;
    if (isIdentity) printf("It is an identity matrix\n");
    else printf("It is not an identity matrix\n");
    return 0;
}
