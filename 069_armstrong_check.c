/* 69. Check whether a number is an Armstrong number
   (sum of each digit raised to the number of digits equals the number) */
#include <stdio.h>

int main(void) {
    int n, temp, digits = 0, d, i;
    long long sum = 0, p;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    do { digits++; temp /= 10; } while (temp != 0);
    temp = n;
    while (temp > 0) {
        d = temp % 10;
        p = 1;
        for (i = 0; i < digits; i++) p *= d;
        sum += p;
        temp /= 10;
    }
    if (n >= 0 && sum == n)
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is not an Armstrong number\n", n);
    return 0;
}
