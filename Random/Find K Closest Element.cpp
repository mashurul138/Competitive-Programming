#include <bits/stdc++.h>

using namespace std;
vector<int> findClosestElements(vector<int> &arr, int k, int x)
{
    int len = arr.size(), l = 0, r = len - k;
    while (l < r)
    {
        int m = l + ((r - l) / 2);
        if (x - arr[m] > arr[m + k] - x)
        {
            l = m + 1;
        }
        else
        {
            r = m;
        }
    }
    vector<int> a;
    for (int i = l; i < l + k; i++)
    {
        a.push_back(arr[i]);
    }
    return a;
}
int main(void)
{
    vector<int> a = {1, 2, 3, 4, 5};
    int k = 4, x = 7;
    vector<int> res = findClosestElements(a, k, x);
    for (auto p : res)
    {
        cout << p << " ";
    }
    return 0;
}