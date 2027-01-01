#include <stdio.h>

int main() {
    

    // int myNumbers[] = { 25,50,75,100};

    // printf("%d" , myNumbers[0]);

    // int myNumbers[] = { 25 , 50 , 75 , 100};
    // myNumbers[0] = 33;

    // printf("%d",myNumbers[0]);

    // int myNumbers[4];
    
    // myNumbers[0] = 25;
    // myNumbers[1] = 50;
    // myNumbers[2] = 75;
    // myNumbers[3] = 100;

    // int myNumbers [] = { 10 , 25 , 50 , 75 , 100};
    // printf(" size is %zu\n",sizeof(myNumbers));


    // int length = sizeof(myNumbers)/sizeof(myNumbers[0]);

    // printf(" length is %d",length);


    // double myValues []  = {1.1 , 2.2 , 3.3};
    // int length = sizeof(myValues)/sizeof(myValues[0]);

    // printf("%d",length);

    // int myNumbers [] = { 25, 50 ,75 ,100};

    // int i ;

    // for( i = 0 ; i<4; i++){
    //     printf("%d\n",myNumbers[i]);
    // }

    // int myNumbers [] = { 25 , 50 , 75 ,100};

    // int length = sizeof(myNumbers)/sizeof(myNumbers[0]);

    // int i ;

    // for ( i = 0 ; i < length ; i++){
    //     printf("%d\n",myNumbers[i]);
    // }

    // int ages [] = { 20 , 22 , 18 , 35 , 48 , 2 , 87 , 70};

    // int length = sizeof(ages) / sizeof(ages[0]);

    // float avg , sum = 0;
    // int i;

    // for( i = 0 ; i < length ; i++){
    //     sum += ages[i];
    // }

    // avg = sum  / length ;

    // printf("Average : %.2f",avg);

    // int ages [] = { 20 , 22 , 18 , 35 , 48 , 2 , 87 , 70};

    // int i ;
    // int length = sizeof(ages)/sizeof(ages[0]);

    // int lowest_age = ages[0];

    // for ( i = 0 ; i< length ; i++){
    //     if ( lowest_age > ages[i]){
    //         lowest_age = ages[i];
    //     }
    // }

    // printf("Lowest age %d",lowest_age);
     
    int myNumbers [] = { 3 , -1 , 7 , 0 , 9};
    int length = sizeof(myNumbers)/sizeof(myNumbers[0]);

    int i ;
    for ( i = 0 ; i < length ; i++) {
        if ( myNumbers[i] < 0){
            continue;
        }
        if (myNumbers[i] == 0){
            break;
        }
        printf("%d\n",myNumbers[i]);
    }
    
    return 0;
}