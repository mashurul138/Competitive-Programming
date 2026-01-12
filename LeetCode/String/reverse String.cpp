// https://leetcode.com/problems/reverse-string/description/

#include <bits/stdc++.h>

using namespace std;

void reverseString(vector<char> &s)
{
    int i = 0, j = s.size() - 1;
    while (i <= j)
    {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
    for (char c : s)
    {
        cout << c;
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string temp;
    cin >> temp;
    vector<char> s(temp.length() + 1);
    for (char c : temp)
    {
        s.push_back(c);
    }
    reverseString(s);
    return 0;
}