/* 201. Check automorphic number
   (square of the number ends with the number itself, e.g. 25 -> 625) */
#include <stdio.h>

int main(void) {
    long long n, sq, temp;
    int isAuto = 1;
    printf("Enter a number: ");
    scanf("%lld", &n);
    sq = n * n;
    temp = n;
    while (temp > 0) {
        if (temp % 10 != sq % 10) { isAuto = 0; break; }
        temp /= 10;
        sq /= 10;
    }
    if (n >= 0 && isAuto) printf("%lld is an automorphic number\n", n);
    else printf("%lld is not an automorphic number\n", n);
    return 0;
}
