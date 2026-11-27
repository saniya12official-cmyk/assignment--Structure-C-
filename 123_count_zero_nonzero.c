/* 123. Count zero and non-zero elements of a matrix */
#include <stdio.h>

int main(void) {
    int a[10][10], r, c, i, j, zero = 0, nonZero = 0;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter %d elements:\n", r * c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
            if (a[i][j] == 0) zero++;
            else nonZero++;
        }
    printf("Zero elements = %d\nNon-zero elements = %d\n", zero, nonZero);
    return 0;
}
