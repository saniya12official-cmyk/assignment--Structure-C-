/* 132. Check whether a string is a palindrome */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200];
    int i, len, isPal = 1;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    len = strlen(s);
    for (i = 0; i < len / 2; i++) {
        if (s[i] != s[len - 1 - i]) {
            isPal = 0;
            break;
        }
    }
    if (isPal) printf("\"%s\" is a palindrome\n", s);
    else printf("\"%s\" is not a palindrome\n", s);
    return 0;
}
