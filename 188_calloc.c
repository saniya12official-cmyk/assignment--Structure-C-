/* 188. Allocate memory dynamically using calloc()
   calloc() initialises all bytes to zero */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, i, *arr;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    arr = (int *)calloc(n, sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    printf("Initial values after calloc: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\nEnter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Elements: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    free(arr);
    return 0;
}
