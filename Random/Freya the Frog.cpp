#include <bits/stdc++.h>
using namespace std;
int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        long long int x, y, k;
        cin >> x >> y >> k;

        long long int res1 = ((y + k - 1) / k) * 2;

        long long int res2 = ((x + k - 1) / k) * 2 - 1;

        if (x == 0 && y == 0)
        {
            cout << "0" << endl;
        }
        else if (res1 > res2)
        {
            cout << res1 << endl;
        }
        else
        {
            cout << res2 << endl;
        }
    }
    return 0;
}