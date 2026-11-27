/* 249. Search for a word in a file */
#include <stdio.h>
#include <string.h>

int main(void) {
    char filename[100], word[100], line[500];
    int lineNo = 0, count = 0;
    char *pos;
    FILE *fp;
    printf("Enter file name: ");
    scanf("%99s", filename);
    printf("Enter word to search: ");
    scanf("%99s", word);
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Could not open \"%s\"\n", filename);
        return 1;
    }
    while (fgets(line, sizeof(line), fp) != NULL) {
        lineNo++;
        pos = line;
        while ((pos = strstr(pos, word)) != NULL) {
            printf("Found \"%s\" in line %d, column %d\n",
                   word, lineNo, (int)(pos - line) + 1);
            count++;
            pos += strlen(word);
        }
    }
    fclose(fp);
    if (count == 0) printf("\"%s\" not found in the file\n", word);
    else printf("Total occurrences = %d\n", count);
    return 0;
}
