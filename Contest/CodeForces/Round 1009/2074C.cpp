#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long x;
        cin >> x;
        if (x == 1)
        {
            cout << -1 << endl;
            continue;
        }
        long msb = 1 << (31 - __builtin_clz(x));
        long i = msb - 1;
        long c = x ^ i;
        if ((x + i > c) && (x + c > i) && (i + c > x))
        {
            cout << i << endl;
        }
        else
        {
            cout << -1 << endl;
        }
    }
}
