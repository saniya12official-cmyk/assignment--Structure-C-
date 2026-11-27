/* 99. Separate even and odd elements of an array */
#include <stdio.h>

int main(void) {
    int a[100], even[100], odd[100], n, i, e = 0, o = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (a[i] % 2 == 0) even[e++] = a[i];
        else odd[o++] = a[i];
    }
    printf("Even elements: ");
    for (i = 0; i < e; i++) printf("%d ", even[i]);
    printf("\nOdd elements: ");
    for (i = 0; i < o; i++) printf("%d ", odd[i]);
    printf("\n");
    return 0;
}
