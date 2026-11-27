/* 31. Check whether a student has passed or failed (pass mark = 40) */
#include <stdio.h>

int main(void) {
    int marks;
    printf("Enter marks: ");
    scanf("%d", &marks);
    if (marks >= 40)
        printf("Passed\n");
    else
        printf("Failed\n");
    return 0;
}
