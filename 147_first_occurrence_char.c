/* 147. Find the first occurrence of a character */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200], ch;
    int i, pos = -1;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    printf("Enter character to find: ");
    scanf(" %c", &ch);
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] == ch) {
            pos = i;
            break;
        }
    }
    if (pos != -1)
        printf("First occurrence of '%c' is at position %d\n", ch, pos + 1);
    else
        printf("'%c' not found\n", ch);
    return 0;
}
