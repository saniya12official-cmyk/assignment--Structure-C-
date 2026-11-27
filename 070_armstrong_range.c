/* 70. Print Armstrong numbers within a range */
#include <stdio.h>

int main(void) {
    int start, end, n, temp, digits, d, i;
    long long sum, p;
    printf("Enter start and end of range: ");
    scanf("%d %d", &start, &end);
    printf("Armstrong numbers: ");
    for (n = start; n <= end; n++) {
        if (n < 0) continue;
        digits = 0;
        temp = n;
        do { digits++; temp /= 10; } while (temp != 0);
        sum = 0;
        temp = n;
        while (temp > 0) {
            d = temp % 10;
            p = 1;
            for (i = 0; i < digits; i++) p *= d;
            sum += p;
            temp /= 10;
        }
        if (sum == n)
            printf("%d ", n);
    }
    printf("\n");
    return 0;
}
