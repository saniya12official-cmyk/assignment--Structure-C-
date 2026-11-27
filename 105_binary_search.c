/* 105. Perform binary search (array must be sorted in ascending order) */
#include <stdio.h>

int main(void) {
    int a[100], n, i, key, low, high, mid, found = -1;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements in ascending order: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    low = 0;
    high = n - 1;
    while (low <= high) {
        mid = (low + high) / 2;
        if (a[mid] == key) { found = mid; break; }
        else if (a[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    if (found != -1)
        printf("%d found at position %d\n", key, found + 1);
    else
        printf("%d not found\n", key);
    return 0;
}
