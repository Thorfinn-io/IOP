/* Q2. Read marks of five subjects, calculate total and percentage */
#include <stdio.h>
int main()
{
    float m[5], total = 0, per;
    int i;
    for (i = 0; i < 5; i++)
    {
        printf("Enter marks of subject %d: ", i + 1);
        scanf("%f", &m[i]);
        total += m[i];
    }
    per = total / 5;   /* each subject out of 100 */
    printf("Total = %.2f out of 500\n", total);
    printf("Percentage = %.2f%%\n", per);
    return 0;
}
