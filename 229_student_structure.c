/* 229. Store and display student information using structure */
#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    char dept[20];
    float cgpa;
};

int main(void) {
    struct Student s[50];
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll: ");
        scanf("%d", &s[i].roll);
        getchar();
        printf("Name: ");
        fgets(s[i].name, sizeof(s[i].name), stdin);
        s[i].name[strcspn(s[i].name, "\n")] = '\0';
        printf("Department: ");
        scanf("%19s", s[i].dept);
        printf("CGPA: ");
        scanf("%f", &s[i].cgpa);
    }
    printf("\n%-6s %-20s %-10s %s\n", "Roll", "Name", "Dept", "CGPA");
    for (i = 0; i < n; i++)
        printf("%-6d %-20s %-10s %.2f\n", s[i].roll, s[i].name, s[i].dept, s[i].cgpa);
    return 0;
}
