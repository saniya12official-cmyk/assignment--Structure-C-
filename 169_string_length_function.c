/* 169. Find string length using a function */
#include <stdio.h>
#include <string.h>

int stringLength(const char s[]) {
    int len = 0;
    while (s[len] != '\0') len++;
    return len;
}

int main(void) {
    char s[200];
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    printf("Length = %d\n", stringLength(s));
    return 0;
}
