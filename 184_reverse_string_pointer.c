/* 184. Reverse a string using a pointer */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200], temp;
    char *start, *end;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    start = s;
    end = s + strlen(s);            /* points to '\0' */
    if (end != s) end--;            /* last character (skip if empty) */
    while (start < end) {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
    printf("Reversed string: %s\n", s);
    return 0;
}
