/* 187. Allocate memory dynamically using malloc() */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, i, *arr;
    long long sum = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    printf("Elements: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\nSum = %lld\n", sum);
    free(arr);
    return 0;
}
