/* 73. Check whether a number is a strong number
   (sum of factorials of its digits equals the number, e.g. 145) */
#include <stdio.h>

int main(void) {
    int n, temp, d, i;
    long long sum = 0, fact;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        d = temp % 10;
        fact = 1;
        for (i = 2; i <= d; i++) fact *= i;
        sum += fact;
        temp /= 10;
    }
    if (n > 0 && sum == n)
        printf("%d is a strong number\n", n);
    else
        printf("%d is not a strong number\n", n);
    return 0;
}
