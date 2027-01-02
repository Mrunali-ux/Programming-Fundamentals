#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{

    srand(time(0));
    int user_score = 0;
    int computer_score = 0;
    int draws = 0;
    int game_rounds = 4;

    for (int i = 1; i < game_rounds; i++)
    {
        // Reset the user's choice for each round
        int user_choice = 0;
        printf("========== Round  %d ==========\n", i );
        printf("1.Rock\n2.Paper\n3.Scissor\nEnter your choice : \n");
        scanf("%d", &user_choice);

        if (user_choice > 3 || user_choice < 1)
        {
            printf("Invalid Choice \n");
            continue;
        }

        // Computer Choice
        int computer_choice = rand() % 3 + 1;
        printf("Computer Choice : %d\n", computer_choice);

       if ( computer_choice == 1) {
            printf("Computer chose Rock \n");
       }
       else if ( computer_choice == 2) {
           printf("Computer chose Paper \n");
       }
       else {
        printf("Computer chose Scissor \n");
       }


        if (user_choice == computer_choice)
        {
            printf("Game Draw\n");
            draws++;
        }
        else if ((user_choice == 1 && computer_choice == 3) || (user_choice == 2 && computer_choice == 1) || (user_choice == 3 && computer_choice == 2))
        {
            printf("You win\n");
            user_score++;
        }
        else if ((user_choice == 1 && computer_choice == 2) || (user_choice == 2 && computer_choice == 3) || (user_choice == 3 && computer_choice == 1))
        {
            printf("Computer Wins\n");
            computer_score++;
        }
    }
    printf("============ Final Score ==========\n");

    printf("User Score : %d\n", user_score);
    printf("Computer Score : %d\n", computer_score);
    printf("Draws : %d\n", draws);

    printf("=============== Final Results ===============\n");
    if ( user_score > computer_score) {
        printf("\t\tYou are the Winner \n");
    }
    else if ( computer_score > user_score){
        printf("\t\tCOmputer is the Winner");
    }
    else {
        printf("\t\tMatch is Tied.");
    }
    return 0;
}