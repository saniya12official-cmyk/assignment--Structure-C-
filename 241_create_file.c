/* 241. Create a file */
#include <stdio.h>

int main(void) {
    FILE *fp = fopen("myfile.txt", "w");
    if (fp == NULL) {
        printf("Could not create the file\n");
        return 1;
    }
    printf("File \"myfile.txt\" created successfully\n");
    fclose(fp);
    return 0;
}
