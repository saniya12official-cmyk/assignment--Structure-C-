/* 170. Reverse a string using a function */
#include <stdio.h>
#include <string.h>

void reverseString(char s[]) {
    int i, len = strlen(s);
    char temp;
    for (i = 0; i < len / 2; i++) {
        temp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = temp;
    }
}

int main(void) {
    char s[200];
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    reverseString(s);
    printf("Reversed string: %s\n", s);
    return 0;
}
