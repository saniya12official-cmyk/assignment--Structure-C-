/* 209. Calculate square root
   Shows both the library sqrt() and a manual Newton-Raphson method.
   Compile with: gcc 209_square_root.c -lm */
#include <stdio.h>
#include <math.h>

int main(void) {
    double n, x;
    int i;
    printf("Enter a number: ");
    scanf("%lf", &n);
    if (n < 0) {
        printf("Square root of a negative number is not real\n");
        return 0;
    }
    /* Newton-Raphson */
    x = (n > 1) ? n : 1;
    for (i = 0; i < 50; i++)
        x = 0.5 * (x + n / x);
    printf("Square root using sqrt()        = %.4f\n", sqrt(n));
    printf("Square root using Newton method = %.4f\n", x);
    return 0;
}
