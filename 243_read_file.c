/* 243. Read data from a file */
#include <stdio.h>

int main(void) {
    char line[200];
    FILE *fp = fopen("myfile.txt", "r");
    if (fp == NULL) {
        printf("Could not open \"myfile.txt\" (run 242_write_file first)\n");
        return 1;
    }
    printf("Contents of \"myfile.txt\":\n");
    while (fgets(line, sizeof(line), fp) != NULL)
        printf("%s", line);
    fclose(fp);
    return 0;
}
