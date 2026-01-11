#include <stdio.h>
int main()
{
    float r, h, area;
    printf("Enter radius of the cylinder: ");
    scanf("%f", &r);
    printf("Enter height of the cylinder: ");
    scanf("%f", &h);
    area = 2 * 3.1416 * r * h + 2 * 3.1416 * r * r;
    printf("The surface area of the cylinder: %.2f", area);
    return 0;
}