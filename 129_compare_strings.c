/* 129. Compare two strings (without strcmp) */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s1[200], s2[200];
    int i = 0;
    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = '\0';
    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);
    s2[strcspn(s2, "\n")] = '\0';
    while (s1[i] != '\0' && s1[i] == s2[i]) i++;
    if (s1[i] == s2[i])
        printf("Both strings are equal\n");
    else if (s1[i] > s2[i])
        printf("First string is greater\n");
    else
        printf("Second string is greater\n");
    return 0;
}
