/* 17. Calculate the area of a rectangle */
#include <stdio.h>

int main(void) {
    float length, width;
    printf("Enter length and width: ");
    scanf("%f %f", &length, &width);
    printf("Area of rectangle = %.2f\n", length * width);
    return 0;
}
