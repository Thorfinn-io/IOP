/* Q9. Read time in hr, min, sec and convert into total seconds */
#include <stdio.h>
int main()
{
    int h, m, s, total;
    printf("Enter time (hours minutes seconds): ");
    scanf("%d %d %d", &h, &m, &s);
    total = h * 3600 + m * 60 + s;
    printf("Total seconds = %d\n", total);
    return 0;
}
