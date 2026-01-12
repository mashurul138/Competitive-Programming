#include <iostream>
#include <vector>

using namespace std;

vector<int> twoSum(vector<int> &numbers, int target)
{
    int l = 0, r = numbers.size() - 1;
    while (l < r)
    {
        if (numbers[l] + numbers[r] == target)
        {
            break;
        }
        else if (numbers[l] + numbers[r] > target)
        {
            r--;
        }
        else
        {
            l++;
        }
    }
    return {(l + 1), (r + 1)};
}

int main(void)
{
    vector<int> a = {-1, 0, 3, 5, 7};
    int t = 8;
    vector<int> result = twoSum(a, t);
    cout << "[" << result[0] << "," << result[1] << "]" << endl;
    return 0;
}