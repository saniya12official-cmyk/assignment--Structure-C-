/* 228. Create and display a structure (also shows a union for comparison) */
#include <stdio.h>
#include <string.h>

struct Point {
    int x;
    int y;
};

union Data {
    int i;
    float f;
    char c;
};

int main(void) {
    struct Point p1 = {3, 4};
    union Data d;

    printf("Structure Point: x = %d, y = %d\n", p1.x, p1.y);
    printf("Size of struct Point = %zu bytes\n", sizeof(struct Point));

    d.i = 65;
    printf("\nUnion Data after d.i = 65: d.i = %d\n", d.i);
    d.c = 'Z';
    printf("Union Data after d.c = 'Z': d.c = %c\n", d.c);
    printf("Size of union Data = %zu bytes (size of its largest member)\n",
           sizeof(union Data));
    return 0;
}
