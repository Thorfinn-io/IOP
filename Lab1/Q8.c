/* Q8. Convert 31558150 seconds into days, hours and minutes */
#include <stdio.h>
int main()
{
    long sec = 31558150L, days, hours, mins, rem;
    days = sec / (24 * 3600);
    rem = sec % (24 * 3600);
    hours = rem / 3600;
    rem = rem % 3600;
    mins = rem / 60;
    rem = rem % 60;
    printf("%ld seconds = %ld days, %ld hours, %ld minutes and %ld seconds\n", sec, days, hours, mins, rem);
    return 0;
}
