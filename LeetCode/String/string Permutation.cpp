// https://leetcode.com/problems/permutation-in-string/description/

#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string s1, s2, acr;
    cin >> s1 >> s2;
    if (s2.find(s1) < s2.size())        // not complete
        cout << "true";
    else
    {
        reverse(s1.begin(), s1.end());
        if(s2.find(s1) < s2.size())
            cout << "true";
        else
            cout << "false";
    }

    return 0;
}