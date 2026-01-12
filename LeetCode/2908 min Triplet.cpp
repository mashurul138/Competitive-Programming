#include <bits/stdc++.h>

using namespace std;

int minimumSum(vector<int> &nums)
{
    int minS = INT_MAX, n = nums.size();
    vector<int> minI(n), minK(n);
    minI.at(0) = nums[0];
    minK.at(n - 1) = nums[n - 1];
    for (int i = 1; i < n; i++)
    {
        minI[i] = min(minI[i - 1], nums[i - 1]);
        minK[n - i - 1] = min(minK[n - i], nums[n - i]);
    }

    for (int i = 1; i < n - 1; i++)
    {
        if (nums[i] > minI[i] && nums[i] > minK[i])
        {
            minS = min(minS, minI[i] + nums[i] + minK[i]);
        }
    }
    if (minS != INT_MAX)
        return minS;
    return -1;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    vector<int> nums = {5, 4, 8, 7, 10, 2};

    int n = nums.size();
    vector<int> minI(n), minK(n);
    minI.at(0) = nums[0];
    minK.at(n - 1) = nums[n - 1];
    for (int i = 1; i < n; i++)
    {
        minI[i] = min(minI[i - 1], nums[i - 1]);
        minK[n - i - 1] = min(minK[n - i], nums[n - i]);
    }

    for (int i = 0; i < n; i++)
    {
        cout << minI[i] << ' ' << nums[i] << ' ' << minK[i] << endl;
    }

    cout << minimumSum(nums);

    return 0;
}