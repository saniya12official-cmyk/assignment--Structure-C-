/* 46. Display the number of days in a month using switch-case */
#include <stdio.h>

int main(void) {
    int m, year;
    printf("Enter month number (1-12) and year: ");
    scanf("%d %d", &m, &year);
    switch (m) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            printf("31 days\n");
            break;
        case 4: case 6: case 9: case 11:
            printf("30 days\n");
            break;
        case 2:
            if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
                printf("29 days\n");
            else
                printf("28 days\n");
            break;
        default:
            printf("Invalid month number\n");
    }
    return 0;
}
