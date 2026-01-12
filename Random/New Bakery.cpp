#include <bits/stdc++.h>

using namespace std;
int main()
{
    long int t;
    cin >> t;
    while (t--)
    {
        long long int n, a, b;
        cin >> n >> a >> b;
        if (a >= b)
        {
            cout << n * a << endl;
        }
        else
        {
            long long int k = b - a;
            long long int price = 0;
            if (k >= n)
            {
                if (n == 1)
                {
                    price = b;
                }
                else
                {
                    price += (n * (2 * (b)-n + 1)) / 2;
                }
            }
            else
            {
                price += (k * (b + a + 1) / 2) + ((n - k) * a);
            }
            cout << price << endl;
        }
    }
    return 0;
}