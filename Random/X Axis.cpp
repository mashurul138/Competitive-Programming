#include <stdio.h>

void smallest_values(int x1, int x2, int x3)
{
    int min = x1;
    int max = x1;
    if (x2 < min)
    {
        min = x2;
    }
    if (x3 < min)
    {
        min = x3;
    }
    if (x2 > max)
    {
        max = x2;
    }
    if (x3 > max)
    {
        max = x3;
    }
    printf("%d\n", max - min);
}
int main()
{
    int n, x1, x2, x3;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d %d %d", &x1, &x2, &x3);
        smallest_values(x1, x2, x3);
    }
    return 0;
}
