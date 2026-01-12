#include <iostream>
#include <vector>

using namespace std;

int numFriendRequests(vector<int> &ages)
{
    int n = ages.size(), request = 0;
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            ((ages[i] <= 0.5 * ages[j] + 7) || (ages[i] > ages[j]) || (ages[i] > 100 && ages[j] < 100)) ?: request++;
        }
    }
    return request;
}

int main(void)
{
    vector<int> ages = {16, 17, 18};
    cout << numFriendRequests(ages) << endl;
}