/* 52. Print all odd numbers from 1 to N */
#include <stdio.h>

int main(void) {
    int n, i;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i += 2)
        printf("%d ", i);
    printf("\n");
    return 0;
}
