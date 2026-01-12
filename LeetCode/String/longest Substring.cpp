// https://leetcode.com/problems/longest-substring-without-repeating-characters/description/

#include <bits/stdc++.h>

using namespace std;

int lengthOfLongestSubstring(string s)
{
    set<char> cs;
    int maxi = 0, cnt = 0;
    for (int i = 0, f = i; i < s.length() && f < s.length(); f++)
    {
        if (cs.count(s[f]))
        {
            cs.clear();
            f = ++i;
            cnt = 1;
        }
        else
        {
            maxi = max(maxi, ++cnt);
        }
        cs.insert(s[f]);
    }
    return maxi;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string s;
    getline(cin, s);

    cout << lengthOfLongestSubstring(s);

    return 0;
}