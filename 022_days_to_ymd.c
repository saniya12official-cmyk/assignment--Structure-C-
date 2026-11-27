/* 22. Convert days into years, months and days
   (assuming 1 year = 365 days, 1 month = 30 days) */
#include <stdio.h>

int main(void) {
    int days, y, m, d;
    printf("Enter number of days: ");
    scanf("%d", &days);
    y = days / 365;
    m = (days % 365) / 30;
    d = (days % 365) % 30;
    printf("%d days = %d years, %d months, %d days\n", days, y, m, d);
    return 0;
}
