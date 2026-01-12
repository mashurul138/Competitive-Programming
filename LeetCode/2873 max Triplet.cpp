#include <bits/stdc++.h>

using namespace std;

// long long maximumTripletValue(vector<int> &nums)
// {
//     int n = nums.size();
//     int maxi = 0, diff = 0;
//     long long maxT = 0;
//     for (int i = 0; i < n - 2; i++)
//     {
//         maxi = max(maxi, nums[i]);
//         diff = max(diff, maxi - nums[i + 1]);
//         maxT = max(maxT, (long long) diff * nums[i + 2]);
//     }
//     return maxT;
// }

long long maximumTripletValue(vector<int> &nums)
{
    long long maxT = 0;
    int n = nums.size(), maxi = 0;
    for (int i = 0; i < n - 1; i++)
    {
        maxi = max(maxi, nums[i]);
        for (int j = i + 1; j < n; j++)
        {
            maxT = max(maxT, static_cast<long long>(maxi - nums[i]) * nums[j]);
        }
    }
    return maxT;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    vector<int> nums = {2,3,1};
    // for (int i = 0; i < 5; i++)
    // {
    //     long long x;
    //     cin >> x;
    //     nums.push_back(x);
    // }

    cout << maximumTripletValue(nums);
    return 0;
}