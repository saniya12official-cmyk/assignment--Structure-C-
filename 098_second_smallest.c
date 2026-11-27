/* 98. Find the second smallest element in an array */
#include <stdio.h>
#include <limits.h>

int main(void) {
    int a[100], n, i, first = INT_MAX, second = INT_MAX;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    for (i = 0; i < n; i++) {
        if (a[i] < first) {
            second = first;
            first = a[i];
        } else if (a[i] < second && a[i] != first) {
            second = a[i];
        }
    }
    if (second == INT_MAX)
        printf("No second smallest element\n");
    else
        printf("Second smallest = %d\n", second);
    return 0;
}
