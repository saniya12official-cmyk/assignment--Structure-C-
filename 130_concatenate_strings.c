/* 130. Concatenate two strings (without strcat) */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s1[400], s2[200];
    int i = 0, j = 0;
    printf("Enter first string: ");
    fgets(s1, 200, stdin);
    s1[strcspn(s1, "\n")] = '\0';
    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);
    s2[strcspn(s2, "\n")] = '\0';
    while (s1[i] != '\0') i++;
    while (s2[j] != '\0') s1[i++] = s2[j++];
    s1[i] = '\0';
    printf("Concatenated string: %s\n", s1);
    return 0;
}
