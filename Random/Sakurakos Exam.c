#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);
    int arr[2];
    for (int i = 0; i < t; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            scanf("%d", &arr[j]);
        }
        if ((arr[0] == 0 && arr[1] % 2 != 0) || (arr[1] == 0 && arr[0] % 2 != 0))
        {
            printf("NO\n");
        }
        else if ((arr[0] == 0 && arr[1] % 2 == 0) || (arr[1] == 0 && arr[0] % 2 == 0))
        {
            printf("YES\n");
        }
        else
        {
            int sum = 0;
            for (int i = 0; i < arr[0]; i++)
            {
                sum += 1;
            }
            for (int i = 0; i < arr[1]; i++)
            {
                sum += 2;
            }
            if (sum % 2 == 0)
            {
                printf("YES\n");
            }
            else
            {
                printf("NO\n");
            }
        }
    }
    return 0;
}