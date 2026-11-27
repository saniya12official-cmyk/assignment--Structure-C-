/* 127. Find the length of a string (without strlen) */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200];
    int len = 0;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    while (s[len] != '\0') len++;
    printf("Length = %d\n", len);
    return 0;
}
