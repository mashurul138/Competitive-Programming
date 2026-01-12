// https://leetcode.com/problems/string-to-integer-atoi/description/
#include <bits/stdc++.h>

using namespace std;

int myAtoi(string s)
{
    try
    {
        return stoi(s);
    }
    catch (const invalid_argument &e)
    {
        return 0;
    }
    catch (const out_of_range &e)
    {
        for (char c : s)
        {
            if (!isspace(c) && c == '-')
                return INT32_MIN;
            else if (!isspace(c))
                break;
        }

    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string s;
    getline(cin, s);
    cout << myAtoi(s) << endl;
    return 0;
}