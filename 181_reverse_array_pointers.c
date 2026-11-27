/* 181. Reverse an array using pointers */
#include <stdio.h>

int main(void) {
    int a[100], n, i, temp;
    int *left, *right;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", a + i);
    left = a;
    right = a + n - 1;
    while (left < right) {
        temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
    printf("Reversed array: ");
    for (i = 0; i < n; i++) printf("%d ", *(a + i));
    printf("\n");
    return 0;
}
