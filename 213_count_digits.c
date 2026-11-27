/* 213. Count the digits of a number (using log10)
   Compile with: gcc 213_count_digits.c -lm */
#include <stdio.h>
#include <math.h>

int main(void) {
    long long n;
    int digits;
    printf("Enter a number: ");
    scanf("%lld", &n);
    if (n < 0) n = -n;
    digits = (n == 0) ? 1 : (int)log10((double)n) + 1;
    printf("Number of digits = %d\n", digits);
    return 0;
}
