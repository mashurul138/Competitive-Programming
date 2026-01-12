// Find the missing number in a given array of size [n-1] with distinct integer from (0,n)
#include <iostream>

using namespace std;

int main()
{
    int arr[] = {1, 4, 5, 6, 3};
    int n = sizeof(arr) / sizeof(arr[0]) + 1;

    // naive appreoch : use nested loop, if outer value isn't there return else continue
    for (int i = 1; i <= n; i++)
    {
        bool found = false;
        for (int j = 0; j < n - 1; j++)
        {
            if (arr[j] == i)
            {
                found = true;
                continue;
            }
        }
        if (!found)
            cout << i;
    }
}