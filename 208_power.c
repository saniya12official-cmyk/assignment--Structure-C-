/* 208. Calculate the power of a number using pow()
   Compile with: gcc 208_power.c -lm */
#include <stdio.h>
#include <math.h>

int main(void) {
    double base, exp;
    printf("Enter base and exponent: ");
    scanf("%lf %lf", &base, &exp);
    printf("%.2f ^ %.2f = %.4f\n", base, exp, pow(base, exp));
    return 0;
}
