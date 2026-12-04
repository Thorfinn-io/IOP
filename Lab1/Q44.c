/* Q44. Electricity bill
   0-200   : Re 0.50 per unit
   201-400 : Rs 100 + Re 0.65 per unit in excess of 200
   401-600 : Rs 230 + Re 0.80 per unit in excess of 400
   > 600   : Rs 425 + Rs 1.25 per unit in excess of 600   */
#include <stdio.h>
int main()
{
    int units;
    float bill;
    printf("Enter units consumed: ");
    scanf("%d", &units);
    if (units <= 200)
        bill = 0.50 * units;
    else if (units <= 400)
        bill = 100 + 0.65 * (units - 200);
    else if (units <= 600)
        bill = 230 + 0.80 * (units - 400);
    else
        bill = 425 + 1.25 * (units - 600);
    printf("Amount to be paid = Rs. %.2f\n", bill);
    return 0;
}
