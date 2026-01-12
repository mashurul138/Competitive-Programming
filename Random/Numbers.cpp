#include <bits/stdc++.h>

using namespace std;

int getDigit(int number, int n)
{
    int digit = (number / (int)pow(10, n)) % 10;
    return digit;
}

bool hasDuplicate(const vector<int> &nums)
{
    return nums.size() > unordered_set<int>(nums.begin(), nums.end()).size();
}

int main(void)
{
    int count = 0;
    for (int i = 10; i < 100; i++)
    {
        for (int j = 100; j < 1000; j++)
        {
            vector<int> a;
            if (((i * j) >= 10000) && ((i * j) <= 99999))
            {
                for (int k = 0; k < 2; k++)
                {
                    a.push_back(getDigit(i, k));
                }
                for (int l = 0; l < 3; l++)
                {
                    a.push_back(getDigit(j, l));
                }
                if (!hasDuplicate(a))
                {
                    cout << i << " " << j << endl;
                    count++;
                }
            }
        }
    }
    cout << count << endl;
    return 0;
}