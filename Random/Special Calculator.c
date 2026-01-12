#include <stdio.h>
#include <string.h>

int Summation(char *arr);

int main()
{
    char input[1000];
    fgets(input, strlen(input), stdin);
    Summation(input);
    return 0;
}

int Summation(char *arr)
{
    int firstNum = 0, secondNum = 0, preOpIndex = -1, curOpIndex = -1, nexOpIndex = -1, times = 1;
    int i = 0;
    while (arr[i] != '\0')
    {
        if (arr[i] == '+' || arr[i] == '-' || arr[i] == '*' || arr[i] == '/')
        {
            if (arr[i] == '-' || arr[i] == '*' || arr[i] == '/')
            {
                preOpIndex = i;
            }
            else
            {
                curOpIndex = i;
                for (int j = i - 1; j > preOpIndex; j--)
                {
                    firstNum += (arr[j] - '0') * times;
                    times *= 10;
                }
                i++;
                break;
                printf("%d %d\n", firstNum, i);
            }
        }
        i++;
    }
    printf("%d\n", i);
    while (arr[i] != '\0')
    {
        if (arr[i] == '+' || arr[i] == '-' || arr[i] == '*' || arr[i] == '/')
        {
            nexOpIndex = i;
            printf("%d\n", nexOpIndex);
            break;
        }

        i++;
    }
    // return 0;
}

int indexFinder(char *arr)
{
    int i = 0, index = -1;
    while (arr[i] != '\0')
    {
        if (arr[i] == '+' || arr[i] == '-' || arr[i] == '*' || arr[i] == '/')
        {
            index = i;
        }
        i++;
    }
    return index;
}
