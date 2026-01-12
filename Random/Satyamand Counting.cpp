#include <stdio.h>
#include <stdlib.h>

int main()
{
    int t;
    scanf("%d", &t);

    for (int _ = 0; _ < t; _++)
    {
        int n;
        scanf("%d", &n);
        int nums[n][2];

        for (int i = 0; i < n; i++)
        {
            int x, y;
            scanf("%d %d", &x, &y);
            nums[i][0] = x;
            nums[i][1] = y;
        }

        int ans = 0;
        int b[n];
        for (int i = 0; i < n; i++)
        {
            b[i] = nums[i][0];
        }

        int check[n][2];
        for (int i = 0; i < n; i++)
        {
            check[i][0] = nums[i][0];
            check[i][1] = nums[i][1];
        }

        for (int i = 0; i < n; i++)
        {
            int count = 0;
            for (int j = 0; j < n; j++)
            {
                if (b[i] == b[j])
                {
                    count++;
                }
            }
            if (count == 2)
            {
                ans += n - 2;
            }
        }

        for (int i = 0; i < n; i++)
        {
            if (check[i][0] - 1 >= 0 && check[i][1] ^ 1 >= 0)
            {
                int found1 = 0;
                int found2 = 0;
                for (int j = 0; j < n; j++)
                {
                    if (check[j][0] == check[i][0] - 1 && check[j][1] == check[i][1] ^ 1)
                    {
                        found1 = 1;
                    }
                    if (check[j][0] == check[i][0] + 1 && check[j][1] == check[i][1] ^ 1)
                    {
                        found2 = 1;
                    }
                }
                if (found1 && found2)
                {
                    ans += 1;
                }
            }
        }

        printf("%d\n", ans);
    }

    return 0;
}