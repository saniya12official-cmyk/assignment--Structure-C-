/* 126. Input and display a string */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200];
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';        /* remove newline */
    printf("You entered: %s\n", s);
    return 0;
}
