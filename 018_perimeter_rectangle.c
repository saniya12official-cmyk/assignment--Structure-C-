/* 18. Calculate the perimeter of a rectangle */
#include <stdio.h>

int main(void) {
    float length, width;
    printf("Enter length and width: ");
    scanf("%f %f", &length, &width);
    printf("Perimeter of rectangle = %.2f\n", 2 * (length + width));
    return 0;
}
