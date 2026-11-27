/* 168. Find the maximum element of an array using a function */
#include <stdio.h>

int arrayMax(int a[], int n) {
    int max = a[0], i;
    for (i = 1; i < n; i++)
        if (a[i] > max) max = a[i];
    return max;
}

int main(void) {
    int a[100], n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Maximum element = %d\n", arrayMax(a, n));
    return 0;
}
