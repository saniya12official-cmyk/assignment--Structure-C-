/* 175. Demonstrate a basic pointer */
#include <stdio.h>

int main(void) {
    int x = 10;
    int *p = &x;
    printf("Value of x          = %d\n", x);
    printf("Address of x (&x)   = %p\n", (void *)&x);
    printf("Value of p          = %p\n", (void *)p);
    printf("Value pointed by p  = %d\n", *p);
    printf("Address of p (&p)   = %p\n", (void *)&p);
    return 0;
}
