// https://leetcode.com/problems/valid-parentheses/description/

#include <bits/stdc++.h>

using namespace std;

bool isValid(string s)
{
    set<char> ops = {'(', '{', '['};
    stack<char> st;
    for (char c : s)
    {
        if (ops.count(c))
        {
            st.push(c);
        }
        else if (!st.empty() && ((c == ')' && st.top() == '(') || (c == '}' && st.top() == '{') || (c == ']' && st.top() == '[')))
        {
            st.pop();
        }
        else
        {
            return false;
        }
    }
    if (st.empty())
    {
        return true;
    }
    else
        return false;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string s;
    cin >> s;
    if (isValid(s))
        cout << "true";
    else
        cout << "false";
    return 0;
}