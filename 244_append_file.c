/* 244. Append data to a file */
#include <stdio.h>

int main(void) {
    char line[200];
    FILE *fp = fopen("myfile.txt", "a");
    if (fp == NULL) {
        printf("Could not open the file\n");
        return 1;
    }
    printf("Enter a line to append: ");
    fgets(line, sizeof(line), stdin);
    fputs(line, fp);
    fclose(fp);
    printf("Data appended to \"myfile.txt\" successfully\n");
    return 0;
}
