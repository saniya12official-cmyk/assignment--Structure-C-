/* 226. Sort even and odd numbers separately
   (even numbers sorted first, then odd numbers sorted) */
#include <stdio.h>

void sort(int a[], int n) {
    int i, j, t;
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) { t = a[j]; a[j] = a[j + 1]; a[j + 1] = t; }
}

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
    sort(even, e);
    sort(odd, o);
    printf("Sorted even numbers: ");
    for (i = 0; i < e; i++) printf("%d ", even[i]);
    printf("\nSorted odd numbers:  ");
    for (i = 0; i < o; i++) printf("%d ", odd[i]);
    printf("\n");
    return 0;
}
