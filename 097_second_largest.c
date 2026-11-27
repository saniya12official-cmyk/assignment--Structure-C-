/* 97. Find the second largest element in an array */
#include <stdio.h>
#include <limits.h>

int main(void) {
    int a[100], n, i, first = INT_MIN, second = INT_MIN;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    for (i = 0; i < n; i++) {
        if (a[i] > first) {
            second = first;
            first = a[i];
        } else if (a[i] > second && a[i] != first) {
            second = a[i];
        }
    }
    if (second == INT_MIN)
        printf("No second largest element\n");
    else
        printf("Second largest = %d\n", second);
    return 0;
}
