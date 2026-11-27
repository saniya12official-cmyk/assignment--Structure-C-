/* 183. Copy a string using a pointer */
#include <stdio.h>
#include <string.h>

int main(void) {
    char src[200], dest[200];
    char *s, *d;
    printf("Enter a string: ");
    fgets(src, sizeof(src), stdin);
    src[strcspn(src, "\n")] = '\0';
    s = src;
    d = dest;
    while (*s != '\0') {
        *d = *s;
        s++;
        d++;
    }
    *d = '\0';
    printf("Copied string: %s\n", dest);
    return 0;
}
