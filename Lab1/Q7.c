/* Q7. Area of a triangle: (1/2)*base*height */
#include <stdio.h>
int main()
{
    float b, h, area;
    printf("Enter base and height of the triangle: ");
    scanf("%f %f", &b, &h);
    area = 0.5 * b * h;
    printf("Area of triangle = %.2f\n", area);
    return 0;
}
