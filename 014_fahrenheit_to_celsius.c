/* 14. Convert Fahrenheit to Celsius */
#include <stdio.h>

int main(void) {
    float c, f;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f);
    c = (f - 32) * 5 / 9;
    printf("%.2f F = %.2f C\n", f, c);
    return 0;
}
