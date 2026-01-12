#include <bits/stdc++.h>

using namespace std;

int maxArea(vector<int> &height)
{
    int i = 0, j = height.size() - 1;
    int max_area = 0;
    while (i < j)
    {
        max_area = max(max_area, (j - i) * min(height[i], height[j]));
        (height[i] < height[j]) ? i++ : j--;
    }
    return max_area;
}

int main(void)
{
    vector<int> a = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    cout << maxArea(a);
    return 0;
}
