// https://toph.co/p/largest-prime

#include <bits/stdc++.h>

using namespace std;

bool isPrime(int n)
{
    if (n == 2 || n == 3)
        return true;
    if (n % 2 == 0 || n % 3 == 0 || n <= 1)
        return false;
    for (int i = 5; i * i <= n; i += 6)
    {
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    }
    return true;
}

int solve()
{
    int l, r;
    cin >> l >> r;

    for (int i = r; i >= l; i--)
    {
        if (isPrime(i))
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        cout << solve() << endl;
    }

    return 0;
}