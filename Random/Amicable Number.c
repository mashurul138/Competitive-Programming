// a pair of integers in which each is the sum of the divisors of the other.
#include <stdio.h>

int sumOfProperDivisors(int a);
int isAmicable(int b, int c);

int main()
{
    int start = 100, end = 2000, amic, count = 0;
    // scanf("%d %d", &start, &end);
    for (int i = start; i <= end; i++)
    {
        for (int j = i + 1; j <= end; j++)
        {
            amic = isAmicable(i, j);
            if (amic)
            {
                printf("%d %d\n", i, j);
                count++;
            }
        }
    }
    printf("%d", count);
    return 0;
}

int sumOfProperDivisors(int a)
{
    int sum = 1;
    for (int i = 2; i <= a / 2; i++)
    {
        if (a % i == 0)
        {
            sum += i;
        }
    }
    return sum;
}

int isAmicable(int b, int c)
{
    int x, y;
    x = sumOfProperDivisors(b);
    y = sumOfProperDivisors(c);
    if (b == y && c == x)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}