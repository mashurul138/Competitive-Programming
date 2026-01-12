// https://leetcode.com/problems/length-of-last-word/description/

#include <bits/stdc++.h>

using namespace std;

int lengthOfLastWord(string s)
{
    istringstream iss(s);
    string word;
    int ws = 0;
    while (iss >> word)
    {
        ws = word.length();
    }
    return ws;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    string s;
    getline(cin, s);
    cout << lengthOfLastWord(s);
    return 0;
}