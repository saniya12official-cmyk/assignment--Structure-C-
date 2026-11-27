/* 21. Convert seconds into hours, minutes and seconds */
#include <stdio.h>

int main(void) {
    int total, h, m, s;
    printf("Enter seconds: ");
    scanf("%d", &total);
    h = total / 3600;
    m = (total % 3600) / 60;
    s = total % 60;
    printf("%d seconds = %d hours, %d minutes, %d seconds\n", total, h, m, s);
    return 0;
}
