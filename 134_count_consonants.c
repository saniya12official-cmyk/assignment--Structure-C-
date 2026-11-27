/* 134. Count consonants in a string */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[200], ch;
    int i, count = 0;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0'; i++) {
        ch = tolower((unsigned char)s[i]);
        if (ch >= 'a' && ch <= 'z' &&
            ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u')
            count++;
    }
    printf("Number of consonants = %d\n", count);
    return 0;
}
