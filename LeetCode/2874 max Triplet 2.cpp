#include <bits/stdc++.h>

using namespace std;

long long maximumTripletValue(vector<int> &nums)
{
    int maxi = nums[0], diff = 0;
    long long maxt = 0;
    int n = nums.size();
    for (int i = 0; i < n - 2; i++)
    {
        maxi = max(maxi, nums[i]);
        diff = max(diff, maxi - nums[i + 1]);
        maxt = max(maxt, static_cast<long long>(diff * nums[i + 2]));
    }
    return maxt;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    vector<int> nums = {12, 6, 1, 2, 7};

    cout << maximumTripletValue(nums);

    return 0;
}