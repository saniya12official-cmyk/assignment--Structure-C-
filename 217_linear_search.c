/* 217. Perform linear search (using a function, shows all positions) */
#include <stdio.h>

int linearSearch(int a[], int n, int key) {
    int i;
    for (i = 0; i < n; i++)
        if (a[i] == key) return i;
    return -1;
}

int main(void) {
    int a[100], n, i, key, pos;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    pos = linearSearch(a, n, key);
    if (pos != -1) printf("%d found at index %d (position %d)\n", key, pos, pos + 1);
    else printf("%d not found in the array\n", key);
    return 0;
}
