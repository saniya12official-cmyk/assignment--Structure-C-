/* 199. Check strong number (e.g. 145 = 1! + 4! + 5!) */
#include <stdio.h>

int main(void) {
    int n, temp, i;
    long long fact[10], sum = 0;
    fact[0] = 1;
    for (i = 1; i < 10; i++) fact[i] = fact[i - 1] * i;   /* pre-compute 0!..9! */
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        sum += fact[temp % 10];
        temp /= 10;
    }
    if (n > 0 && sum == n) printf("%d is a strong number\n", n);
    else printf("%d is not a strong number\n", n);
    return 0;
}
