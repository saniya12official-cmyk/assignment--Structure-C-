/* 239. Perform binary search using recursion (array must be sorted) */
#include <stdio.h>

int binarySearch(int a[], int low, int high, int key) {
    int mid;
    if (low > high) return -1;
    mid = (low + high) / 2;
    if (a[mid] == key) return mid;
    if (a[mid] > key) return binarySearch(a, low, mid - 1, key);
    return binarySearch(a, mid + 1, high, key);
}

int main(void) {
    int a[100], n, i, key, pos;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements in ascending order: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    pos = binarySearch(a, 0, n - 1, key);
    if (pos != -1) printf("%d found at position %d\n", key, pos + 1);
    else printf("%d not found\n", key);
    return 0;
}
