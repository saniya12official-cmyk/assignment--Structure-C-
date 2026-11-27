/* 15. Calculate the area of a circle */
#include <stdio.h>
#define PI 3.14159

int main(void) {
    float r;
    printf("Enter radius: ");
    scanf("%f", &r);
    printf("Area of circle = %.2f\n", PI * r * r);
    return 0;
}
