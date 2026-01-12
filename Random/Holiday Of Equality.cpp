#include <bits/stdc++.h>

using namespace std;
int main(void)
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    sort(arr, arr + n);
    int s = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < arr[n - 1])
        {
            s += arr[n - 1] - arr[i];
        }
    }
    printf("%d\n", s);
    return 0;
}