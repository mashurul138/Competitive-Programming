#include <bits/stdc++.h>

using namespace std;

int main(void)
{
    int d, sumTime;
    cin >> d >> sumTime;
    int sum = 0;
    int a[d][2];
    for (int i = 0; i < d; i++)
    {
        cin >> a[i][0] >> a[i][1];
        sum += a[i][1];
    }
    if (sum < sumTime)
    {
        printf("NO\n");
    }
    else
    {
        printf("YES\n");
        for (int i = 0; i < d; i++)
        {
            if (sumTime <= 0)
            {
                return 0;
            }
            if (a[i][1] <= sumTime)
            {
                printf("%d ", a[i][1]);
                sumTime -= a[i][1];
            }
            else if (a[i][0] >= sumTime)
            {
                printf("%d\n", sumTime);
                return 0;
            }
            else
            {
                printf("%d ", 0);
            }
        }
    }
    return 0;
}