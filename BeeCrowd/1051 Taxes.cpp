#include <iostream>

using namespace std;

int main()
{
    float income;
    cin >> income;
    if (income <= 2000)
    {
        cout << "Isento" << endl;
    }
    else if (income <= 3000)
    {
        float tax = (income - 2000) * .08;
        printf("R$ %.2f\n", tax);
    }
    else if (income <= 4500)
    {
        float tax = (1000 * .08) + ((income - 3000) * .18);
        printf("R$ %.2f\n", tax);
    }
    else if (income > 4500)
    {
        float tax = (1000 * .08) + (1500 * .18) + ((income - 4500) * .28);
        printf("R$ %.2f\n", tax);
    }
    return 0;
}
