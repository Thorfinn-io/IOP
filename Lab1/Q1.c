/* Q1. Program to calculate Simple Interest */
#include <stdio.h>
int main()
{
    float p, r, t, si;
    printf("Enter Principal, Rate (%%) and Time (years): ");
    scanf("%f %f %f", &p, &r, &t);
    si = (p * r * t) / 100;
    printf("Simple Interest = %.2f\n", si);
    return 0;
}
