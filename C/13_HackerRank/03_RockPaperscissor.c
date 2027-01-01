#include <stdio.h>
#include <stdlib.h>
#include<time.h>

int main() {
    
    srand(time(0));

    // MyChoice 
    int user_choice ;
    printf("1.Rock\n2.Paper\n3.Scissor\n Enter your choice : \n");
    scanf("%d",&user_choice);

    if ( user_choice > 3 || user_choice < 1){
        printf("Invalid Choice \n");
    }

    // Computer Choice
    int computer_choice = rand() % 3 + 1;
    printf("%d\n",computer_choice);

    if ( computer_choice == 1) {
        printf("Computer chose Rock \n");
    }
    else if ( computer_choice == 2) {
        printf("Computer chose Paper \n");
    }
    else {
        printf("Computer chose Scissors \n");
    }


    if ( user_choice == computer_choice) {
        printf("Game Draw\n");
    }
    else if ( user_choice == 1 && computer_choice == 3) {
        printf("You win\n");
    }
    else if ( user_choice == 1 && computer_choice == 2){
        printf("Computer Wins\n");
    }
    else if ( user_choice == 2 && computer_choice == 1){
        printf("You wins\n");
    }
    else if ( user_choice == 2 && computer_choice == 3 ) {
        printf("Computer Win\n");
    }
    else if ( user_choice == 3 && computer_choice == 1){
        printf("Computer wins\n");
    }
    else if ( user_choice == 3 && computer_choice == 2){
        printf("You wins\n");
    }
    else {
        printf("Lets Wrap it  \n");
    }


     return 0;
}