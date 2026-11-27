/* 189. Resize dynamically allocated memory using realloc() */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, newSize, i, *arr, *temp;
    printf("Enter initial number of elements: ");
    scanf("%d", &n);
    arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) { printf("Memory allocation failed\n"); return 1; }
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Enter new size: ");
    scanf("%d", &newSize);
    temp = (int *)realloc(arr, newSize * sizeof(int));
    if (temp == NULL) {
        printf("Reallocation failed\n");
        free(arr);
        return 1;
    }
    arr = temp;
    if (newSize > n) {
        printf("Enter %d more elements: ", newSize - n);
        for (i = n; i < newSize; i++) scanf("%d", &arr[i]);
    }
    printf("Elements after realloc: ");
    for (i = 0; i < newSize; i++) printf("%d ", arr[i]);
    printf("\n");
    free(arr);
    return 0;
}
