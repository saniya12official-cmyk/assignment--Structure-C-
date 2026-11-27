/* 150. Replace a character in a string */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200], oldCh, newCh;
    int i, count = 0;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    printf("Enter character to replace and new character: ");
    scanf(" %c %c", &oldCh, &newCh);
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] == oldCh) {
            s[i] = newCh;
            count++;
        }
    }
    printf("Result: %s (%d replacement(s))\n", s, count);
    return 0;
}
