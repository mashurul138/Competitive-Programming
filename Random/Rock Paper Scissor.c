#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

int game(char you, char comp)
{
    if (you == comp)
    {
        return -1;
    }

    if (you == 'r' && comp == 'p')
    {
        return 0;
    }
    else if (you == 'p' && comp == 'r')
    {
        return 1;
    }

    if (you == 'r' && comp == 's')
    {
        return 1;
    }
    else if (you == 's' && comp == 'r')
    {
        return 0;
    }

    if (you == 's' && comp == 'p')
    {
        return 1;
    }
    else if (you == 'p' && comp == 's')
    {
        return 0;
    }
}
int main()
{
    int num, result, yourScore = 0, compScore = 0;
    char you, comp;
    while (1)
    {
        printf("\t\tEnter 'r' for rock, 'p' for paper, 's' for scissor, 'q' to quit the game.\n");
        scanf(" %c", &you);

        if (you == 'q')
        {
            break;
        }

        srand(time(NULL));
        num = rand() % 100;

        if (num < 33)
        {
            comp = 's';
        }
        else if (num < 66)
        {
            comp = 'p';
        }
        else
        {
            comp = 'r';
        }

        result = game(you, comp);

        if (result == -1)
        {
            printf("\t\tGame Draw.\n\n");
            yourScore++;
            compScore++;
        }
        else if (result == 0)
        {
            printf("\t\tComputer wins the round.\n\n");
            compScore++;
        }
        else
        {
            printf("\t\tYou win the round.\n\n");
            yourScore++;
        }
    }

    printf(" ------------------------------------\n");
    printf("|  YOUR SCORE   |   COMPUTER SCORE   |\n");
    printf(" ------------------------------------\n");
    printf("|       %d      |        %d          |\n", yourScore, compScore);
    printf(" ------------------------------------\n\n");

    if (yourScore > compScore)
    {
        printf(" ------------------------------------\n");
        printf("|        You Won The Match           |\n");
        printf(" ------------------------------------\n");
    }
    else if (yourScore == compScore)
    {
        printf(" ------------------------------------\n");
        printf("|           Match Draw               |\n");
        printf(" ------------------------------------\n");
    }
    else
    {
        printf(" ------------------------------------\n");
        printf("|       Computer Won The Match       |\n");
        printf(" ------------------------------------\n");
    }

    return 0;
}