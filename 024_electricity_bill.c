/* 24. Calculate electricity bill
   First 50 units   : 0.50 per unit
   Next 100 units   : 0.75 per unit
   Next 100 units   : 1.20 per unit
   Above 250 units  : 1.50 per unit
   An additional surcharge of 20% is added to the bill */
#include <stdio.h>

int main(void) {
    int units;
    float amount, surcharge, total;
    printf("Enter units consumed: ");
    scanf("%d", &units);

    if (units <= 50)
        amount = units * 0.50;
    else if (units <= 150)
        amount = 25 + (units - 50) * 0.75;
    else if (units <= 250)
        amount = 100 + (units - 150) * 1.20;
    else
        amount = 220 + (units - 250) * 1.50;

    surcharge = amount * 0.20;
    total = amount + surcharge;
    printf("Bill amount = %.2f\nSurcharge   = %.2f\nTotal bill  = %.2f\n",
           amount, surcharge, total);
    return 0;
}
