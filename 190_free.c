/* 190. Release dynamically allocated memory using free() */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *p = (int *)malloc(sizeof(int));
    if (p == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    *p = 100;
    printf("Memory allocated at %p, value = %d\n", (void *)p, *p);
    free(p);              /* release the memory */
    p = NULL;             /* avoid dangling pointer */
    printf("Memory released using free(); pointer set to NULL\n");
    return 0;
}
