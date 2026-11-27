/* 206. Check Disarium number
   (sum of digits raised to their positions equals the number,
    e.g. 175 = 1^1 + 7^2 + 5^3) */
#include <stdio.h>

int main(void) {
    int n, temp, digits = 0, pos, d, i;
    long long sum = 0, p;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0) { digits++; temp /= 10; }
    temp = n;
    pos = digits;
    while (temp > 0) {
        d = temp % 10;
        p = 1;
        for (i = 0; i < pos; i++) p *= d;
        sum += p;
        pos--;
        temp /= 10;
    }
    if (n > 0 && sum == n) printf("%d is a Disarium number\n", n);
    else printf("%d is not a Disarium number\n", n);
    return 0;
}
