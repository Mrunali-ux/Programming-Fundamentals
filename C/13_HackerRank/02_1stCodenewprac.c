#include <stdio.h>
#include<stdlib.h>
#include<time.h>

int main() {
    

    // printf("%d\n",rand());
    // printf("%d\n",rand());
    // printf("%d\n",rand());
   
    // srand(time(0));

    // for ( int i = 1 ; i <= 5 ; i++){
    //     printf("%d\n",rand() % 100 +1);
    // }

    srand(20) ;
    for ( int i = 1 ; i<= 5; i++){
        printf("%d\n",rand());
    }


    return 0;
}