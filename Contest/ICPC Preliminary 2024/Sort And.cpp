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
        cout << (1 & n);
        cout << endl;
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        for (int i = 0; i < n; i++)
        {
            for (int i = 0; i < n; i++)
            {
            }
        }

        while (true)
        {
            int i = 0;
            int j = i + 1;
            bool swapped = false;
            while (j < n)
            {
                if (a[i] < a[j])
                {
                    cout << a[i] << " " << a[j] << endl;
                    swap(a[i], a[j]);
                    swapped = true;
                }
                else
                {
                    i++;
                    j++;
                }
            }
            if (swapped)
            {
                continue;
            }
            else
            {
                break;
            }
            i = 0;
        }
    }
}