/* 19. Calculate simple interest: SI = (P * R * T) / 100 */
#include <stdio.h>

int main(void) {
    float p, r, t, si;
    printf("Enter principal, rate (%%) and time (years): ");
    scanf("%f %f %f", &p, &r, &t);
    si = (p * r * t) / 100;
    printf("Simple Interest = %.2f\n", si);
    return 0;
}
