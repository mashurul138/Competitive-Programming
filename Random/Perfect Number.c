// a perfect number is a positive integer that is equal to the sum of its positive divisors, excluding the number itself.
#include <stdio.h>

int sumOfDivisors(int a);
int isPerfectNumber(int b, int c);

int main()
{
    int start, end, div, pnum, count = 0;
    scanf("%d %d", &start, &end);
    for (int i = start; i <= end; i++)
    {
        div = sumOfDivisors(i);
        pnum = isPerfectNumber(i, div);
        if (pnum)
        {
            printf("%d\n", i);
            count++;
        }
    }
    printf("%d", count);
    return 0;
}

int sumOfDivisors(int a)
{
    int sum = 1;
    for (int i = 2; i < a; i++)
    {
        if (a % i == 0)
        {
            sum += i;
        }
    }
    return sum;
}
int isPerfectNumber(int b, int c)
{
    if (b == c && b != 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}