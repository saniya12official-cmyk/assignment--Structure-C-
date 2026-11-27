/* 185. Compare two strings using pointers */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s1[200], s2[200];
    char *p1 = s1, *p2 = s2;
    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = '\0';
    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);
    s2[strcspn(s2, "\n")] = '\0';
    while (*p1 != '\0' && *p1 == *p2) {
        p1++;
        p2++;
    }
    if (*p1 == *p2) printf("Both strings are equal\n");
    else if (*p1 > *p2) printf("First string is greater\n");
    else printf("Second string is greater\n");
    return 0;
}
