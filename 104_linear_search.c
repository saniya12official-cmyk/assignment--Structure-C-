/* 104. Perform linear search */
#include <stdio.h>

int main(void) {
    int a[100], n, i, key, found = -1;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    for (i = 0; i < n; i++) {
        if (a[i] == key) {
            found = i;
            break;
        }
    }
    if (found != -1)
        printf("%d found at position %d\n", key, found + 1);
    else
        printf("%d not found\n", key);
    return 0;
}
