/* 137. Count words in a string */
#include <stdio.h>

int main(void) {
    char s[200];
    int i, words = 0, inWord = 0;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] == ' ' || s[i] == '\t' || s[i] == '\n') {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            words++;
        }
    }
    printf("Number of words = %d\n", words);
    return 0;
}
