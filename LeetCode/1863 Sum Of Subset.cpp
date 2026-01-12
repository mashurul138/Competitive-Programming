#include <bits/stdc++.h>

using namespace std;

int subsetXORSum(vector<int>& nums) {
    int sum = 0;
    int n = nums.size();
    int xsum = 0;
    for (int i = 0; i < n; i++)
    {
        xsum = xsum ^ nums[i];
        sum += nums[i];
    }
    sum += xsum;
    for (int i = 0; i < n; i++)
    {
        xsum = 0;
        for (int j = i + 1; j < n; j++)
        {
            xsum += nums[i] ^ nums[j];
        }
        sum += xsum;
    }
    
    return sum;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    vector<int> nums = {3,4,5,6,7,8};
    cout << subsetXORSum(nums);

    return 0;
}