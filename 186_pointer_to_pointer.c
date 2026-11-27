/* 186. Demonstrate pointer to pointer */
#include <stdio.h>

int main(void) {
    int x = 25;
    int *p = &x;
    int **pp = &p;
    printf("Value of x            = %d\n", x);
    printf("Value using *p        = %d\n", *p);
    printf("Value using **pp      = %d\n", **pp);
    printf("Address of x          = %p\n", (void *)&x);
    printf("Value of p (addr x)   = %p\n", (void *)p);
    printf("Value of *pp (addr x) = %p\n", (void *)*pp);
    printf("Address of p          = %p\n", (void *)&p);
    printf("Value of pp (addr p)  = %p\n", (void *)pp);
    **pp = 50;
    printf("After **pp = 50, x    = %d\n", x);
    return 0;
}
