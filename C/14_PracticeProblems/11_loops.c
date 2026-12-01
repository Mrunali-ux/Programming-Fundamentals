#include <stdio.h>

int main() {
    
    // for ( int i = 0 ; i <= 100 ; i++ ){
    //     printf("%d\n",i);
    // }

    // int i ;

    // for ( i = 0 ; i <= 50 ; i++) {
    //     if ( i % 2 == 0) {
    //          printf("%d\n",i);
    //     }
    // }

    // int  n = 5 ;
    // int sum = 0 ;

    // // printf(" Enter a N :");
    // // scanf("%d",&n);

    // for (int  i = 0 ; i <= n ; i++){
    //     sum = sum + i ;
    // }
    // printf(" Sum is : %d\n",sum);

    // for ( int i = 0 ; i <= 10 ; i++) {
    //     for ( int j = 0 ; j <= 10 ; j++) {
    //         printf("%d * %d = %d\n",i,j,i*j);
    //     }
    // }

    // for ( int i = 10 ; i >=0 ; i--){
    //     printf("%d\n",i);
    // }




//     int n = 123, count = 0 ;
//     // printf("Enter a number : ");
//     // scanf("%d",&n);


//     for (count = 0 ; n > 0 ; n /= 10) {
//             count++;
        
//     }

//     printf(" Number of digits %d\n",count);


int num = 5 , fact = 1;

for ( int i = 1 ; i<=num ; i++){
    fact = fact * i;
}
printf(" Factorial %d\n", fact);

     return 0;
}