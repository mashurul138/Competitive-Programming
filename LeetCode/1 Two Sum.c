#include <stdio.h>

int main()
{
    int n, k;
    scanf("%d", &n);
    int nums[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }
    scanf("%d", &k);
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (nums[i] + nums[j] == k)
            {
                printf("%d,%d\n", i, j);
            }
        }
    }
    return 0;
}