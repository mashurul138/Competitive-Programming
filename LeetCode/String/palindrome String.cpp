// https://leetcode.com/problems/valid-palindrome/description/

#include <bits/stdc++.h>

using namespace std;

bool isPalindrome(string s)
{
    // istringstream iss(s);
    // string w;
    // s.clear();
    // while (iss >> w)
    // {
    //     int n = w.size();
    //     for (int i = 0; i < n; i++)
    //     {
    //         if ((w[i] >= 'a' && w[i] <= 'z') || (w[i] >= 'A' && w[i] <= 'Z') || (w[i] >= '0' && w[i] <= '9'))
    //         {
    //             s += tolower(w[i]);
    //         }
    //     }
    // }

    // if (s.length() == 0)
    // {
    //     return true;
    // }
    // int i = 0, j = s.length() - 1;
    // while (i <= j)
    // {
    //     if (s[i] == s[j])
    //     {
    //         i++;
    //         j--;
    //     }
    //     else
    //         return false;
    // }
    // return true;

    string last;
    for (char c : s)
    {
        if (isalnum(c))
        {
            last += tolower(c);
        }
    }
    int i = 0, j = last.size() - 1;
    while (i < j)
    {
        if (last[i] != last[j])
        {
            return false;
        }
        i++;
        j--;
    }
    return true;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string s;
    getline(cin, s);

    if (isPalindrome(s))
        cout << "true" << endl;
    else
        cout << "false" << endl;
    return 0;
}