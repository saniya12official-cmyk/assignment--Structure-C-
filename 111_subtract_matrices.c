/* 111. Subtract two matrices */
#include <stdio.h>

int main(void) {
    int a[10][10], b[10][10], d[10][10], r, c, i, j;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements of first matrix:\n");
    for (i = 0; i < r; i++) for (j = 0; j < c; j++) scanf("%d", &a[i][j]);
    printf("Enter elements of second matrix:\n");
    for (i = 0; i < r; i++) for (j = 0; j < c; j++) scanf("%d", &b[i][j]);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            d[i][j] = a[i][j] - b[i][j];
    printf("Difference matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) printf("%4d", d[i][j]);
        printf("\n");
    }
    return 0;
}
