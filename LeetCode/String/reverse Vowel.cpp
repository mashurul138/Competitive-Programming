// https://leetcode.com/problems/reverse-vowels-of-a-string/description/

#include <bits/stdc++.h>

using namespace std;

string reverseVowels(string s)
{
    set<char> st = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};
    int i = 0, j = s.size() - 1;
    while (i < j)
    {
        while (!st.count(s[i]) && i <= j)
            i++;
        while (!st.count(tolower(s[j])) && j >= i)
            j--;
        if (i < j)
            swap(s[i++], s[j--]);
    }
    return s;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string str;
    getline(cin, str);
    cout << reverseVowels(str) << endl;
    return 0;
}