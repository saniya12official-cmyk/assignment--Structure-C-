/* 116. Find the minimum element of a matrix */
#include <stdio.h>

int main(void) {
    int a[10][10], r, c, i, j, min;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter %d elements:\n", r * c);
    for (i = 0; i < r; i++) for (j = 0; j < c; j++) scanf("%d", &a[i][j]);
    min = a[0][0];
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            if (a[i][j] < min) min = a[i][j];
    printf("Minimum element = %d\n", min);
    return 0;
}
