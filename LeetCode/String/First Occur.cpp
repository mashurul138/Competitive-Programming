// https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/

#include <bits/stdc++.h>

using namespace std;

int strStr(string haystack, string needle)
{
    size_t index = haystack.find(needle);
    return index != string::npos ? index : -1;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string n, h;
    cin >> h >> n;

    cout << strStr(h, n);
    return 0;
}