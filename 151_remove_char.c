/* 151. Remove a character from a string (all occurrences) */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200], ch;
    int i, j = 0;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    printf("Enter character to remove: ");
    scanf(" %c", &ch);
    for (i = 0; s[i] != '\0'; i++)
        if (s[i] != ch)
            s[j++] = s[i];
    s[j] = '\0';
    printf("Result: %s\n", s);
    return 0;
}
