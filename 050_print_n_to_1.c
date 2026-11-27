/* 50. Print numbers from N to 1 */
#include <stdio.h>

int main(void) {
    int n, i;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = n; i >= 1; i--)
        printf("%d ", i);
    printf("\n");
    return 0;
}
