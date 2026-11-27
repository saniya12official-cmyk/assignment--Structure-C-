/* 128. Copy one string into another string (without strcpy) */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s1[200], s2[200];
    int i;
    printf("Enter a string: ");
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = '\0';
    for (i = 0; s1[i] != '\0'; i++)
        s2[i] = s1[i];
    s2[i] = '\0';
    printf("Copied string: %s\n", s2);
    return 0;
}
