/* 135. Count digits in a string */
#include <stdio.h>

int main(void) {
    char s[200];
    int i, count = 0;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0'; i++)
        if (s[i] >= '0' && s[i] <= '9')
            count++;
    printf("Number of digits = %d\n", count);
    return 0;
}
