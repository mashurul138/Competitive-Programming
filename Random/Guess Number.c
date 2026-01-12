#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

void guessgame(void);
bool iscorrect(int guess, int answer);

int main()
{
    srand(time(0));
    guessgame();
    return 0;
}

void guessgame(void)
{
    int response = 1;
    do
    {
        int answer = 1 + rand() % 1000;
        puts("I have a number between 1 to 1000.\n"
             "Can you guess my number?\n"
             "Please type your guess: ");

        int guess;
        scanf("%d", &guess);
        while (!iscorrect(guess, answer))
        {
            scanf("%d", &guess);
        }

        puts("Excellent! you guessed the number!\n"
             "Would you like to play again?");
        printf("Please type (1=yes, 2= no)? ");

        scanf("%d", &response);
        puts("");
    } while (response == 1);
}

bool iscorrect(int guess, int answer)
{
    if (guess == answer)
    {
        return true;
    }
    if (guess < answer)
    {
        printf("Too low. Try again.\n");
    }
    else
    {
        printf("Too high. Try again.\n");
    }
    return false;
}