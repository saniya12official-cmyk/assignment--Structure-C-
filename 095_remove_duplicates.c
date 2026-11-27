/* 95. Remove duplicate elements from an array */
#include <stdio.h>

int main(void) {
    int a[100], n, i, j, k;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; ) {
            if (a[i] == a[j]) {
                for (k = j; k < n - 1; k++) a[k] = a[k + 1];
                n--;
            } else {
                j++;
            }
        }
    }
    printf("Array after removing duplicates: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
