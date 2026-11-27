/* 42. Check admission eligibility based on marks
   Conditions: Math >= 65, Physics >= 55, Chemistry >= 50,
   and (Math + Physics + Chemistry >= 190 OR Math + Physics >= 140) */
#include <stdio.h>

int main(void) {
    int math, phy, chem;
    printf("Enter marks of Math, Physics and Chemistry: ");
    scanf("%d %d %d", &math, &phy, &chem);
    if (math >= 65 && phy >= 55 && chem >= 50 &&
        (math + phy + chem >= 190 || math + phy >= 140))
        printf("Eligible for admission\n");
    else
        printf("Not eligible for admission\n");
    return 0;
}
