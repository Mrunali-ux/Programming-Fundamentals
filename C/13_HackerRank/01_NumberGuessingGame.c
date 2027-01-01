#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    // initialize random number generator
    srand(time(0));

    // generate random number between 1 and 100
    int randomNumber = (rand() % 100) + 1;
    int no_of_guesses = 0;
    int guessed;

    // print the random number
    // printf("Random NUmbers : %d\n",randomNumber);

    do
    {
        printf("Guess the number ");
        scanf("%d", &guessed);
        if (guessed > randomNumber)
        {
            printf("Lower Number please \n");
        }
        else if (guessed < randomNumber)
        {
            printf("Higher Number please \n");
        }
        else
        {
            printf("Congratulations\n");
        }
        no_of_guesses++;

    } while (guessed != randomNumber);

    printf("You guessed the number in %d guessed ", no_of_guesses);
    return 0;
}