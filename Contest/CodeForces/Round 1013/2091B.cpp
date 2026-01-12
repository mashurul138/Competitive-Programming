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
        int n, x;
        cin >> n >> x;
        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        sort(arr, arr + n, greater<long long>());
        int last = -1;
        int cnt = 0;
        for (int i = 0; i < n; i++)
        {
            if (arr[i] * (i - last) >= x)
            {
                cnt++;
                last = i;
            }
        }
        cout << cnt << endl;
    }

    return 0;
}