/* 145. Remove spaces from a string */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200];
    int i, j = 0;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    for (i = 0; s[i] != '\0'; i++)
        if (s[i] != ' ')
            s[j++] = s[i];
    s[j] = '\0';
    printf("String without spaces: %s\n", s);
    return 0;
}
