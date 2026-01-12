#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, f, k;
        std::cin >> n >> f >> k;
        int a[n];
        for (int i = 0; i < n; i++)
        {
            std::cin >> a[i];
        }
        int fab = a[f];
        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (a[i] < a[j])
                {
                    int temp = a[i];
                    a[i] = a[j];
                    a[j] = temp;
                }
            }
        }
        if (k == n)
        {
            printf("Yes\n");
        }
        else if (a[k] > fab)
        {
            printf("No\n");
        }
        else if (a[k] < fab)
        {
            printf("Yes\n");
        }
        else if (a[k + 1] == fab)
        {
            printf("Maybe\n");
        }
        else if (a[k + 1] < fab)
        {
            printf("Yes\n");
        }
        else if (k == n - 1)
        {
            printf("Yes\n");
        }
    }
    return 0;
}