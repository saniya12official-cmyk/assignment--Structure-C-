/* 138. Count uppercase letters in a string */
#include <stdio.h>

int main(void) {
    char s[200];
    int i, count = 0;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0'; i++)
        if (s[i] >= 'A' && s[i] <= 'Z')
            count++;
    printf("Number of uppercase letters = %d\n", count);
    return 0;
}
