#include <bits/stdc++.h>

using namespace std;

int minRem(string s)
{
    if (s.length() <= 2)
    {
        return s.length() - 1;
    }
    int endingzero = 0;
    for (int i = s.size() - 1; i >= 0 && s[i] == '0'; --i)
    {
        endingzero++;
    }
    int cnt = 0;
    for (char c : s)
    {
        if (c != '0')
        {
            cnt++;
        }
    }
    return (cnt - 1) + endingzero;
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
        string s;
        cin >> s;
        cout << minRem(s) << endl;
    }

    return 0;
}