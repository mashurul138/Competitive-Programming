#include <bits/stdc++.h>

using namespace std;

int main(void)
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        int l = 0, m = 1;

        for (int i = 1; i <= k; i++)
        {
            l += pow(n, n);
            n--;
            if (n <= 0)
            {
                break;
            }
        }
        if (l % 2 == 0)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}