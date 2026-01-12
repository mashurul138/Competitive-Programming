#include <bits/stdc++.h>

using namespace std;

string concatenate(string s)
{
    istringstream iss(s);
    string word, cncat;

    while (iss >> word)
    {
        cncat += word[0];
    }

    return cncat;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;
    cin.ignore();
    while (t--)
    {
        string s;
        getline(cin, s);
        cout << concatenate(s) << endl;
    }

    return 0;
}