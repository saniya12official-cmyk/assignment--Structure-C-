/* 220. Sort an array using Selection Sort */
#include <stdio.h>

int main(void) {
    int a[100], n, i, j, minIdx, temp;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    for (i = 0; i < n - 1; i++) {
        minIdx = i;
        for (j = i + 1; j < n; j++)
            if (a[j] < a[minIdx]) minIdx = j;
        temp = a[i]; a[i] = a[minIdx]; a[minIdx] = temp;
    }
    printf("Sorted array: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
