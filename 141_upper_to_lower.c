/* 141. Convert uppercase letters into lowercase */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200];
    int i;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    for (i = 0; s[i] != '\0'; i++)
        if (s[i] >= 'A' && s[i] <= 'Z')
            s[i] = s[i] + 32;
    printf("Lowercase: %s\n", s);
    return 0;
}
