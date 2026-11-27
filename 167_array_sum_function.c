/* 167. Find the sum of array elements using a function */
#include <stdio.h>

long long arraySum(int a[], int n) {
    long long sum = 0;
    int i;
    for (i = 0; i < n; i++) sum += a[i];
    return sum;
}

int main(void) {
    int a[100], n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Sum = %lld\n", arraySum(a, n));
    return 0;
}
