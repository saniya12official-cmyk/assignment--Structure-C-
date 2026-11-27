/* 146. Remove duplicate characters from a string (keep first occurrence) */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200];
    int seen[256] = {0}, i, j = 0;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    for (i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (!seen[c]) {
            seen[c] = 1;
            s[j++] = s[i];
        }
    }
    s[j] = '\0';
    printf("After removing duplicates: %s\n", s);
    return 0;
}
