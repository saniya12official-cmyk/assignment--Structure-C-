/* 74. Print strong numbers within a range */
#include <stdio.h>

int main(void) {
    int start, end, n, temp, d, i;
    long long sum, fact;
    printf("Enter start and end of range: ");
    scanf("%d %d", &start, &end);
    printf("Strong numbers: ");
    for (n = start; n <= end; n++) {
        if (n < 1) continue;
        sum = 0;
        temp = n;
        while (temp > 0) {
            d = temp % 10;
            fact = 1;
            for (i = 2; i <= d; i++) fact *= i;
            sum += fact;
            temp /= 10;
        }
        if (sum == n)
            printf("%d ", n);
    }
    printf("\n");
    return 0;
}
