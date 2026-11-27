/* 142. Toggle the case of characters in a string */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200];
    int i;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') s[i] -= 32;
        else if (s[i] >= 'A' && s[i] <= 'Z') s[i] += 32;
    }
    printf("Toggled string: %s\n", s);
    return 0;
}
