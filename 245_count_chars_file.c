/* 245. Count characters in a file */
#include <stdio.h>

int main(void) {
    char filename[100];
    int ch;
    long count = 0;
    FILE *fp;
    printf("Enter file name: ");
    scanf("%99s", filename);
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Could not open \"%s\"\n", filename);
        return 1;
    }
    while ((ch = fgetc(fp)) != EOF)
        if (ch != '\n') count++;
    fclose(fp);
    printf("Number of characters (excluding newlines) = %ld\n", count);
    return 0;
}
