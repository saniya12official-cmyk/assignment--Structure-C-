/* 96. Find the frequency of each element in an array */
#include <stdio.h>

int main(void) {
    int a[100], visited[100] = {0}, n, i, j, count;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Element | Frequency\n");
    for (i = 0; i < n; i++) {
        if (visited[i]) continue;
        count = 1;
        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
                visited[j] = 1;
            }
        }
        printf("%7d | %d\n", a[i], count);
    }
    return 0;
}
