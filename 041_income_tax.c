/* 41. Calculate income tax based on yearly salary (slab system)
   Up to 3,50,000        : 0%
   Next 1,00,000         : 5%
   Next 4,00,000         : 10%
   Next 5,00,000         : 15%
   Remaining amount      : 20% */
#include <stdio.h>

int main(void) {
    double salary, tax = 0, rest;
    printf("Enter yearly salary: ");
    scanf("%lf", &salary);

    rest = salary - 350000;
    if (rest > 0) {
        if (rest <= 100000) { tax += rest * 0.05; rest = 0; }
        else { tax += 100000 * 0.05; rest -= 100000; }
    }
    if (rest > 0) {
        if (rest <= 400000) { tax += rest * 0.10; rest = 0; }
        else { tax += 400000 * 0.10; rest -= 400000; }
    }
    if (rest > 0) {
        if (rest <= 500000) { tax += rest * 0.15; rest = 0; }
        else { tax += 500000 * 0.15; rest -= 500000; }
    }
    if (rest > 0)
        tax += rest * 0.20;

    printf("Income tax = %.2f\n", tax);
    return 0;
}
