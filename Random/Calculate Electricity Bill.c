#include <stdio.h>

int main()
{
    float x, bill, total_bill;
    printf("Enter the amount of unit used: ");
    scanf("%f", &x);

    if (x < 0)
        printf("Invalid input. Unit cannot be less than zero.");
    else if (x <= 199)
        bill = x * 1.2;
    else if (200 <= x <= 399)
        bill = x * 1.5;
    else if (400 <= x <= 599)
        bill = x * 1.8;
    else if (x >= 600)
        bill = x * 2.0;

    if (bill >= 200)
        total_bill = bill * 1.15;
    else
        total_bill = bill;
    printf("Electricity bill: %.2f Taka", total_bill);

    return 0;
}