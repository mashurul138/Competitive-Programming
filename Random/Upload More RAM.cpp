#include <bits/stdc++.h>

int main()
{
    int t, n, k;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        scanf("%d %d", &n, &k);
        printf("%d\n", (n - 1) * k + 1);
    }
    return 0;
}
