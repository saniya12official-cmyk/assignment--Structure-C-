/* 198. Check Armstrong number
   Compile with: gcc 198_armstrong.c -lm */
#include <stdio.h>
#include <math.h>

int main(void) {
    int n, temp, digits = 0;
    double sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    do { digits++; temp /= 10; } while (temp != 0);
    temp = n;
    while (temp > 0) {
        sum += pow(temp % 10, digits);
        temp /= 10;
    }
    if (n >= 0 && (int)round(sum) == n) printf("%d is an Armstrong number\n", n);
    else printf("%d is not an Armstrong number\n", n);
    return 0;
}
