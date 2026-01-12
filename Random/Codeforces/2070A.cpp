#include <bits/stdc++.h>

using namespace std;

int main()
{
    double time;
    long start, end;
    start = clock();
    int t;
    cin >> t;
    while (t--)
    {
        long n;
        cin >> n;
        long c = 0;
        for (long i = 0; i <= n; i++)
        {
            if (i % 3 == i % 5)
            {
                c++;
            }
        }
        cout << c << endl;

        // if (n % 15 == 0)
        // {
        //     cout << 3 * (n / 15) + 1 << endl;
        // }
        // else if (n % 15 == 1)
        // { 
        //     cout << 3 * (n / 15) + 2 << endl;
        // }
        // else
        // {
        //     cout << 3 * (n / 15) + 3 << endl;
        // }
    }
    end = clock();
    time = (double)(end - start) / CLOCKS_PER_SEC;
    cout << time << endl;
}