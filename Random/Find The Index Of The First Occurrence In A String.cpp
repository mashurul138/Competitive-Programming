#include <bits/stdc++.h>

using namespace std;

int strStr(string haystack, string needle)
{
    int index = -1, len = haystack.length();
    for (int i = 0; i < len; i++)
    {
        bool found = true;
        for (int j = 0; j < needle.length(); j++)
        {
            if (haystack[i + j] != needle[j])
            {
                found = false;
                break;
            }
        }
        if (found)
        {
            return i;
        }
    }
    return index;
}

int main(void)
{
    string haystack = "leetcode", needle = "leeto";
    cout << strStr(haystack, needle) << endl;
    return 0;
}