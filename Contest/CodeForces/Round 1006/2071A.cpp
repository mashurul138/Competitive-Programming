// A. New World, New Me, New Array
// https://codeforces.com/contest/2072/problem/A

#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k, p;
        cin >> n >> k >> p;
        if (k < 0)
            k = -k;
        if (n * p < k)
            cout << -1 << endl;
        else
            cout << ((k + p - 1) / p) << endl;
    }
    return 0;
}