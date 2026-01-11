#include <iostream>

using namespace std;

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= 6; i++)
    {
        if (n % 2 == 1)
        {
            cout << n << endl;
        }
        else
        {
            cout << n + 1 << endl;
        }
        n += 2;
    }
    return 0;
}
