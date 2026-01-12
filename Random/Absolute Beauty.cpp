#include <bits/stdc++.h>

using namespace std;

int main(void)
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
        int min = 0;
        for (int i = 0; i < n; i++)
        {
            if (a[i] < a[min])
            {
                min = i;
            }
        }
        int b[n];
        for (int i = 0; i < n; i++)
        {
            cin >> b[i];
        }
        int max = 0;
        for (int i = 0; i < n; i++)
        {
            if (b[i] > b[max])
            {
                max = i;
            }
        }
        int temp = b[min];
        b[min] = b[max];
        b[max] = temp;
        int s = 0;
        for (int i = 0; i < n; i++)
        {
            s += abs(a[i] - b[i]);
        }
        cout << s << endl;
    }
    return 0;
}