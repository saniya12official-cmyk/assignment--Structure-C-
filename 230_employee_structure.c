/* 230. Store employee information using structure */
#include <stdio.h>
#include <string.h>

struct Employee {
    int id;
    char name[50];
    char designation[30];
    float salary;
};

int main(void) {
    struct Employee e[50];
    int n, i;
    float total = 0;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &e[i].id);
        getchar();
        printf("Name: ");
        fgets(e[i].name, sizeof(e[i].name), stdin);
        e[i].name[strcspn(e[i].name, "\n")] = '\0';
        printf("Designation: ");
        fgets(e[i].designation, sizeof(e[i].designation), stdin);
        e[i].designation[strcspn(e[i].designation, "\n")] = '\0';
        printf("Salary: ");
        scanf("%f", &e[i].salary);
        total += e[i].salary;
    }
    printf("\n%-5s %-20s %-15s %s\n", "ID", "Name", "Designation", "Salary");
    for (i = 0; i < n; i++)
        printf("%-5d %-20s %-15s %.2f\n", e[i].id, e[i].name, e[i].designation, e[i].salary);
    printf("Total salary = %.2f\n", total);
    return 0;
}
