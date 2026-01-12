#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {

        int n;
        cin >> n;
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        int k = INT_MAX;
        for (int i = n - 1; i > 0; i--)
        {
            int max = (a[i] >= a[i - 1]) ? a[i] - 1 : a[i - 1] - 1;
            if (max < k)
            {
                k = max;
            }
        }
        printf("%d\n", k);
    }
    return 0;
}