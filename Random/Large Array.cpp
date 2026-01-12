#include <bits/stdc++.h>

int main()
{
    long long int t;
    std::cin >> t;
    while (t--)
    {
        long long int n, k;
        std::cin >> n >> k;
        long long int dif = INT64_MAX;
        int start = (n / 2) - 1;
        int end = n - 1;
        while (start <= end)
        {
            long long int mid = start + (end - start) / 2;
            long long int iPlus1 = mid + 1;
            long long int iPlus2k = mid + (2 * k);
            long long int firstsum = iPlus1 * iPlus2k / 2;
            long long int lastsum = (n - 1 - mid) * (iPlus2k + n) / 2;
            long long int min = abs(lastsum - firstsum);
            if (min < lastsum)
            {
                start = mid;
            }
            else if (min < dif)
                dif = min;
            else
                break;
        }
        // for (long long int i = (n / 2) - 1; i < n; i++)
        // {
        //     long long int iPlus1 = i + 1;
        //     long long int iPlus2k = i + (2 * k);
        //     long long int firstsum = iPlus1 * iPlus2k / 2;
        //     long long int lastsum = (n-1-i) * (iPlus2k+n) / 2;
        //     long long int min = abs(lastsum - firstsum);
        //     if (min < dif)
        //         dif = min;
        //     else
        //         break;
        // }
        printf("%d\n", dif);
    }
    return 0;
}