#include <bits/stdc++.h>

int main()
{
    int t,x1,x2,y1,y2;
    scanf("%d", &t);
    for(int i = 0; i < t; i++)
    {
        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        if((x1 > y1) && (x2 > y2))
        {
            printf("Yes\n");
        }
        else if((x1 < y1) && (x2 < y2))
        {
            printf("Yes\n");
        }
        else
        {
            printf("No\n");
        }
    }
    return 0;
}
