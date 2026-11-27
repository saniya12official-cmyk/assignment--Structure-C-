/* 242. Write data into a file */
#include <stdio.h>

int main(void) {
    char line[200];
    int n, i;
    FILE *fp = fopen("myfile.txt", "w");
    if (fp == NULL) {
        printf("Could not open the file\n");
        return 1;
    }
    printf("How many lines do you want to write? ");
    scanf("%d", &n);
    getchar();
    for (i = 1; i <= n; i++) {
        printf("Line %d: ", i);
        fgets(line, sizeof(line), stdin);
        fputs(line, fp);
    }
    fclose(fp);
    printf("Data written to \"myfile.txt\" successfully\n");
    return 0;
}
