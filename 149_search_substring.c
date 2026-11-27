/* 149. Search for a substring */
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[200], sub[100];
    int i, j, n, m, pos = -1;
    printf("Enter main string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    printf("Enter substring: ");
    fgets(sub, sizeof(sub), stdin);
    sub[strcspn(sub, "\n")] = '\0';
    n = strlen(s);
    m = strlen(sub);
    for (i = 0; i <= n - m; i++) {
        for (j = 0; j < m; j++)
            if (s[i + j] != sub[j]) break;
        if (j == m) {
            pos = i;
            break;
        }
    }
    if (pos != -1 && m > 0)
        printf("Substring found at position %d\n", pos + 1);
    else
        printf("Substring not found\n");
    return 0;
}
