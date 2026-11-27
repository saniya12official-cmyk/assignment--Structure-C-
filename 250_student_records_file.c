/* 250. Store student records in a file and read them back */
#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main(void) {
    struct Student s;
    int n, i;
    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Could not create the file\n");
        return 1;
    }
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll: ");
        scanf("%d", &s.roll);
        getchar();
        printf("Name: ");
        fgets(s.name, sizeof(s.name), stdin);
        s.name[strcspn(s.name, "\n")] = '\0';
        printf("Marks: ");
        scanf("%f", &s.marks);
        fprintf(fp, "%d,%s,%.2f\n", s.roll, s.name, s.marks);
    }
    fclose(fp);
    printf("\nRecords saved to \"students.txt\"\n");

    fp = fopen("students.txt", "r");
    if (fp == NULL) {
        printf("Could not open the file\n");
        return 1;
    }
    printf("\n%-6s %-20s %s\n", "Roll", "Name", "Marks");
    while (fscanf(fp, "%d,%49[^,],%f\n", &s.roll, s.name, &s.marks) == 3)
        printf("%-6d %-20s %.2f\n", s.roll, s.name, s.marks);
    fclose(fp);
    return 0;
}
