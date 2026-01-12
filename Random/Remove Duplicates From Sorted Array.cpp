#include <bits/stdc++.h>

using namespace std;

int removeDuplicates(vector<int> &nums)
{
    set<int> s;
    copy(nums.begin(), nums.end(), inserter(s, s.end()));
    nums.assign(s.begin(), s.end());
    return s.size();
}

int main(void)
{
    vector<int> nums = {0, 1, 1, 2, 4, 5, 6, 7, 8};
    cout << removeDuplicates(nums) << endl;
}