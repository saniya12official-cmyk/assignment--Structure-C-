/* 72. Print perfect numbers within a range */
#include <stdio.h>

int main(void) {
    int start, end, n, i, sum;
    printf("Enter start and end of range: ");
    scanf("%d %d", &start, &end);
    printf("Perfect numbers: ");
    for (n = start; n <= end; n++) {
        if (n < 2) continue;
        sum = 0;
        for (i = 1; i <= n / 2; i++)
            if (n % i == 0)
                sum += i;
        if (sum == n)
            printf("%d ", n);
    }
    printf("\n");
    return 0;
}
