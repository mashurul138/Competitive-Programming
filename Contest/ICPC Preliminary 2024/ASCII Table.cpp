#include <iostream>

using namespace std;

int main(void)
{
    int T;
    cin >> T;
    while (T--)
    {
        char c1, c2;
        cin >> c1 >> c2;
        for (int r = 1; r < 127; r++)
        {
            if ((c1 - 33) % r == (c2 - 33) % r)
            {
                cout << r << " " << (93 / r) + 1 << endl;
            }
        }
        cout << endl;
    }
}