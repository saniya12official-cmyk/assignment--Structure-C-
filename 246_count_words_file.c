/* 246. Count words in a file */
#include <stdio.h>
#include <ctype.h>

int main(void) {
    char filename[100];
    int ch, inWord = 0;
    long words = 0;
    FILE *fp;
    printf("Enter file name: ");
    scanf("%99s", filename);
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Could not open \"%s\"\n", filename);
        return 1;
    }
    while ((ch = fgetc(fp)) != EOF) {
        if (isspace(ch)) {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            words++;
        }
    }
    fclose(fp);
    printf("Number of words = %ld\n", words);
    return 0;
}
