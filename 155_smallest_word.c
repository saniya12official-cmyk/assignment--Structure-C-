/* 155. Find the smallest word in a sentence */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200], word[200], smallest[200] = "";
    int i = 0, j, first = 1;
    printf("Enter a sentence: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    while (s[i] != '\0') {
        while (s[i] == ' ') i++;
        j = 0;
        while (s[i] != ' ' && s[i] != '\0')
            word[j++] = s[i++];
        word[j] = '\0';
        if (j > 0 && (first || strlen(word) < strlen(smallest))) {
            strcpy(smallest, word);
            first = 0;
        }
    }
    printf("Smallest word: %s\n", smallest);
    return 0;
}
