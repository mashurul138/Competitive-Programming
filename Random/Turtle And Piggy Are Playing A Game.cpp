#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int l, r, i;
        cin >> l >> r;
        int mul = 1;

        for (i = 1; i <= r; i++)
        {
            mul = mul * 2;
            if (mul > r)
            {
                break;
            }
        }
        cout << i - 1 << endl;
    }

    return 0;
}
