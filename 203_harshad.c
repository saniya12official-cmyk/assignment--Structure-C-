/* 203. Check Harshad (Niven) number
   (number divisible by the sum of its digits, e.g. 18 -> 1+8 = 9, 18 % 9 == 0) */
#include <stdio.h>

int main(void) {
    int n, temp, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }
    if (n > 0 && n % sum == 0) printf("%d is a Harshad number\n", n);
    else printf("%d is not a Harshad number\n", n);
    return 0;
}
