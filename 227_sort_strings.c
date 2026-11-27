/* 227. Sort a list of strings alphabetically */
#include <stdio.h>
#include <string.h>

int main(void) {
    char names[50][100], temp[100];
    int n, i, j;
    printf("Enter number of strings: ");
    scanf("%d", &n);
    getchar();                       /* consume newline */
    printf("Enter %d strings (one per line):\n", n);
    for (i = 0; i < n; i++) {
        fgets(names[i], sizeof(names[i]), stdin);
        names[i][strcspn(names[i], "\n")] = '\0';
    }
    for (i = 0; i < n - 1; i++)
        for (j = i + 1; j < n; j++)
            if (strcmp(names[i], names[j]) > 0) {
                strcpy(temp, names[i]);
                strcpy(names[i], names[j]);
                strcpy(names[j], temp);
            }
    printf("Sorted strings:\n");
    for (i = 0; i < n; i++) printf("%s\n", names[i]);
    return 0;
}
