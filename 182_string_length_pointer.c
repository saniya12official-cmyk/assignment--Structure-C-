/* 182. Find string length using a pointer */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200];
    char *p;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    p = s;
    while (*p != '\0') p++;
    printf("Length = %d\n", (int)(p - s));
    return 0;
}
