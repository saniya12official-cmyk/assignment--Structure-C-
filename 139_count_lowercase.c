/* 139. Count lowercase letters in a string */
#include <stdio.h>

int main(void) {
    char s[200];
    int i, count = 0;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0'; i++)
        if (s[i] >= 'a' && s[i] <= 'z')
            count++;
    printf("Number of lowercase letters = %d\n", count);
    return 0;
}
