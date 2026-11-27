/* 108. Find the last occurrence of an element */
#include <stdio.h>

int main(void) {
    int a[100], n, i, key, pos = -1;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element: ");
    scanf("%d", &key);
    for (i = n - 1; i >= 0; i--) {
        if (a[i] == key) {
            pos = i;
            break;
        }
    }
    if (pos != -1)
        printf("Last occurrence of %d is at position %d\n", key, pos + 1);
    else
        printf("%d not found\n", key);
    return 0;
}
