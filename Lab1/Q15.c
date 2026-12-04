/* Q15. Read marks of five subjects and print division */
#include <stdio.h>
int main()
{
    float m, total = 0, per;
    int i;
    for (i = 1; i <= 5; i++)
    {
        printf("Enter marks of subject %d: ", i);
        scanf("%f", &m);
        total += m;
    }
    per = total / 5;
    printf("Percentage = %.2f%%\n", per);
    if (per >= 60)
        printf("First Division\n");
    else if (per >= 45)
        printf("Second Division\n");
    else if (per >= 33)
        printf("Third Division\n");
    else
        printf("Fail\n");
    return 0;
}
