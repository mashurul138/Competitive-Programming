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
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        int g = 0, count = 0;
        for (int i = 0; i < n; i++)
        {
            if (a[i] >= k)
            {
                g += a[i];
            }
            else if (a[i] == 0 && g > 0)
            {
                count++;
                g--;
            }
        }
        cout << count << endl;
    }
    return 0;
}