/* 143. Find the frequency of each character in a string */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200];
    int freq[256] = {0}, i;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    for (i = 0; s[i] != '\0'; i++)
        freq[(unsigned char)s[i]]++;
    printf("Character | Frequency\n");
    for (i = 0; i < 256; i++)
        if (freq[i] > 0 && i != ' ')
            printf("    %c     | %d\n", i, freq[i]);
    return 0;
}
