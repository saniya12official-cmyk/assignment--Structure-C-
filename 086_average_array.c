/* 86. Find the average of array elements */
#include <stdio.h>

int main(void) {
    int a[100], n, i;
    double sum = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    printf("Average = %.2f\n", sum / n);
    return 0;
}
