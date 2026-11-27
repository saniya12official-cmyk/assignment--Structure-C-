/* 20. Calculate compound interest: A = P(1 + R/100)^T, CI = A - P
   Compile with: gcc 020_compound_interest.c -lm */
#include <stdio.h>
#include <math.h>

int main(void) {
    double p, r, t, amount, ci;
    printf("Enter principal, rate (%%) and time (years): ");
    scanf("%lf %lf %lf", &p, &r, &t);
    amount = p * pow(1 + r / 100, t);
    ci = amount - p;
    printf("Total Amount = %.2f\n", amount);
    printf("Compound Interest = %.2f\n", ci);
    return 0;
}
