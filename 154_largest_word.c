/* 154. Find the largest word in a sentence */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200], word[200], largest[200] = "";
    int i = 0, j;
    printf("Enter a sentence: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    while (s[i] != '\0') {
        while (s[i] == ' ') i++;          /* skip spaces */
        j = 0;
        while (s[i] != ' ' && s[i] != '\0')
            word[j++] = s[i++];
        word[j] = '\0';
        if (strlen(word) > strlen(largest))
            strcpy(largest, word);
    }
    printf("Largest word: %s\n", largest);
    return 0;
}
