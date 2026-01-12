#include <bits/stdc++.h>

using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i = 0; i < t; i++)
    {
        int n;
        cin>>n;
        int arr[n];
        for(int i = 0; i < n; i++)
        {
            cin>>arr[i];
        }
        if(arr[0] == arr[n-1])
        {
            printf("No\n");
        }
        else
        {
            printf("Yes\n");
            for(int i = 0; i < n; i++)
            {
                if(i == 1)
                {
                    printf("R");
                }
                else
                {
                    printf("B");
                }
            }
            printf("\n");
        }
    }
    return 0;
}
