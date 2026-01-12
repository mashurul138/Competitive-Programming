#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

string isPrime(ll x, int k)
{
    if (x >= 10 && k >= 2)
    {
        return "NO";
    }
    string s;
    for (int i = 0; i < k; i++)
    {
        s += to_string(x);
    }
    ll v = stoll(s);

    if (v == 2 || v == 3)
    {
        return "YES";
    }
    if ((v & 1) == 0 || v <= 1 || v % 3 == 0)
    {
        return "NO";
    }

    for (ll i = 5; i * i <= v; i += 6)
    {
        if (v % i == 0 || v % (i + 2) == 0)
        {
            return "NO";
        }
    }

    return "YES";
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
        ll x;
        int k;
        cin >> x >> k;
        cout << isPrime(x, k) << endl;
    }

    return 0;
}