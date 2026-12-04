/* Q11. Read total seconds and convert into time (hh:mm:ss) */
#include <stdio.h>
int main()
{
    long total;
    int h, m, s;
    printf("Enter total seconds: ");
    scanf("%ld", &total);
    h = total / 3600;
    m = (total % 3600) / 60;
    s = total % 60;
    printf("Time = %d hr : %d min : %d sec  (%02d:%02d:%02d)\n", h, m, s, h, m, s);
    return 0;
}
