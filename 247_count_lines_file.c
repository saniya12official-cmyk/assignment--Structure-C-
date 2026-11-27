/* 247. Count lines in a file */
#include <stdio.h>

int main(void) {
    char filename[100];
    int ch, last = '\n';
    long lines = 0;
    FILE *fp;
    printf("Enter file name: ");
    scanf("%99s", filename);
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Could not open \"%s\"\n", filename);
        return 1;
    }
    while ((ch = fgetc(fp)) != EOF) {
        if (ch == '\n') lines++;
        last = ch;
    }
    if (last != '\n') lines++;      /* last line without newline */
    fclose(fp);
    printf("Number of lines = %ld\n", lines);
    return 0;
}
