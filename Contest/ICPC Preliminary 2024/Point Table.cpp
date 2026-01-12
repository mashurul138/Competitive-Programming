#include <iostream>

using namespace std;

int main(void)
{
    int T;
    cin >> T;
    for (int i = 0; i < T; i++)
    {
        int a, b, c;
        cin >> a >> b >> c;
        if ((a + b + c) >= 6 && (a + b + c) <= 9)
        {
            cout << "Case " << (i + 1) << ": perfectus" << endl;
        }
        else
        {
            cout << "Case " << (i + 1) << ": invalidum" << endl;
        }
    }

    return 0;
}