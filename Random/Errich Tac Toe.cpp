#include <bits/stdc++.h>

using namespace std;

int main(void)
{
    int t, n;
    cin >> t;
    while (t--)
    {
        cin >> n;
        char a[n][n];
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> a[i][j];
            }
        }
        for (int i = 0; i < n; i++)
        {
            int count = 0;
            for (int j = 0; j < n; j++)
            {

                if (a[i][j] == 'x')
                {
                    count++;
                }
                if (count == 3)
                {
                    a[i][j] = 'o';
                }
            }
        }
        for (int j = 0; j < n; j++)
        {
            int count = 0;
            for (int i = 0; i < n; i++)
            {

                if (a[i][j] == 'x')
                {
                    count++;
                }
                if (count == 3)
                {
                    a[i][j] = 'o';
                }
            }
        }
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cout << a[i][j];
            }
            cout << endl;
        }
    }
    return 0;
}