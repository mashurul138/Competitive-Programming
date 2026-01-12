// https://codeforces.com/contest/2131/problem/B

#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        if (n == 2)
        {
            cout << -1 << " " << 2 << endl;
        }
        else
        {
            cout << -1 << " " << 3 << " ";
            for (int i = 2; i < n; i++)
            {
                if (i & 1)
                {
                    i == n - 1 ? cout << 2 << " " : cout << 3 << " ";
                }
                else
                {
                    cout << -1 << " ";
                }
            }
        }
        cout << endl;
    }

    return 0;
}