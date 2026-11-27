/* 144. Find duplicate characters in a string */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200];
    int freq[256] = {0}, i, found = 0;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    for (i = 0; s[i] != '\0'; i++)
        freq[(unsigned char)s[i]]++;
    printf("Duplicate characters: ");
    for (i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (c != ' ' && freq[c] > 1) {
            printf("%c(%d) ", c, freq[c]);
            freq[c] = 0;            /* print each only once */
            found = 1;
        }
    }
    if (!found) printf("None");
    printf("\n");
    return 0;
}
