/* 248. Copy data from one file to another */
#include <stdio.h>

int main(void) {
    char src[100], dest[100];
    int ch;
    FILE *fs, *fd;
    printf("Enter source file name: ");
    scanf("%99s", src);
    printf("Enter destination file name: ");
    scanf("%99s", dest);
    fs = fopen(src, "r");
    if (fs == NULL) {
        printf("Could not open \"%s\"\n", src);
        return 1;
    }
    fd = fopen(dest, "w");
    if (fd == NULL) {
        printf("Could not create \"%s\"\n", dest);
        fclose(fs);
        return 1;
    }
    while ((ch = fgetc(fs)) != EOF)
        fputc(ch, fd);
    fclose(fs);
    fclose(fd);
    printf("File copied from \"%s\" to \"%s\" successfully\n", src, dest);
    return 0;
}
