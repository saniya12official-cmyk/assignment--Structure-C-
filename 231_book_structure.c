/* 231. Store book information using structure */
#include <stdio.h>
#include <string.h>

struct Book {
    int id;
    char title[100];
    char author[50];
    float price;
};

int main(void) {
    struct Book b[50];
    int n, i;
    printf("Enter number of books: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\nBook %d\n", i + 1);
        printf("Book ID: ");
        scanf("%d", &b[i].id);
        getchar();
        printf("Title: ");
        fgets(b[i].title, sizeof(b[i].title), stdin);
        b[i].title[strcspn(b[i].title, "\n")] = '\0';
        printf("Author: ");
        fgets(b[i].author, sizeof(b[i].author), stdin);
        b[i].author[strcspn(b[i].author, "\n")] = '\0';
        printf("Price: ");
        scanf("%f", &b[i].price);
    }
    printf("\n%-5s %-30s %-20s %s\n", "ID", "Title", "Author", "Price");
    for (i = 0; i < n; i++)
        printf("%-5d %-30s %-20s %.2f\n", b[i].id, b[i].title, b[i].author, b[i].price);
    return 0;
}
