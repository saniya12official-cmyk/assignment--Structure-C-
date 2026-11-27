/* 85. Find the sum of array elements */
#include <stdio.h>

int main(void) {
    int a[100], n, i;
    long long sum = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    printf("Sum = %lld\n", sum);
    return 0;
}
