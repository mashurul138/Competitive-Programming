// https://leetcode.com/problems/reverse-words-in-a-string/description/

#include <bits/stdc++.h>

using namespace std;

string reverseWords(string s)
{
    istringstream iss(s);
    string word, res = "";
    while (iss >> word)
    {   if(!res.empty())
            res = word + " " + res;
        else
            res += word;
    }
    return res;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string s;
    getline(cin,s);
    cout << reverseWords(s) << endl;
    

    return 0;
}
