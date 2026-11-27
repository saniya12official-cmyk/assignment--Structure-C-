/* 94. Find duplicate elements in an array */
#include <stdio.h>

int main(void) {
    int a[100], n, i, j, k, found = 0, alreadyShown;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        alreadyShown = 0;
        for (k = 0; k < i; k++)
            if (a[k] == a[i]) { alreadyShown = 1; break; }
        if (alreadyShown) continue;
        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                printf("%d ", a[i]);
                found = 1;
                break;
            }
        }
    }
    if (!found) printf("None");
    printf("\n");
    return 0;
}
