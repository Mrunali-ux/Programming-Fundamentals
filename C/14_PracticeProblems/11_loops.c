#include <stdio.h>

int main()
{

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

    // int num = 5 , fact = 1;

    // for ( int i = 1 ; i<=num ; i++){
    //     fact = fact * i;
    // }
    // printf(" Factorial %d\n", fact);

    // int n ;
    // scanf("%d",&n);
    // for ( int i = 0 ; i < 11 ; i++){
    //       printf("%d * %d = %d\n",n,i,n*i);
    // }

    // int n = 10;
    // for ( int i = 10 ; i ; i--){
    //     printf("%d X %d = %d\n",n,i,n*i);
    // }

    // int i = 1 ;
    // int sum = 0;
    // while ( i <= 10){
    //     sum +=i;
    //     i++;

    // }
    // printf("Total sum %d\n",sum);

    // int i = 1 ;
    // int sum = 0 ;
    // do {
    //     sum += i;
    //     i++;
    // }while ( i <= 10);
    // printf("Total sum %d\n",sum);

    // using for loop
    // int sum = 0;
    // for ( int i = 1 ; i <= 10 ; i++ ){
    //      sum += i;
    // }
    // printf("Sum %d\n",sum);

    //     8 ki table ka sum
    // int sum = 0;
    // for ( int i = 1 ; i <= 10 ; i++){
    //     sum += (8*i);
    // }
    // printf("SUm %d",sum);
    //      return 0;

    // 8! 1X2x3x4x5x6x7x8
    //  0! = 1
    // int product = 1 ;
    // int n = 4 ;
    // for ( int i = 1 ; i <= n ; i++){
    //     product *= i;

    // }
    // printf("Factorial  %d",product);

    //   int i = 1;
    //     int product = 1 ;
    //     int n = 4;
    //     while ( i <= n){
    //       product *= i ;
    //       i++;
    //     }
    //     printf(" Factorial of %d is  %d",n,product);

    // int n = 2;
    // int not_prime = 0;
    // if (n == 0 || n == 1)
    // {
    //     not_prime = 1;
    // }
    // else
    // {
    //     for (int i = 2; i < n; i++)
    //     {
    //         if (n % i == 0 && n != 2)
    //         {
    //             not_prime = 1;
    //             break;
    //         }
    //     }
    //     if (not_prime)
    //     {
    //         printf("%d is not  prime ", n);
    //     }
    //     else
    //     {
    //         printf("%d is  prime", n);
    //     }
    // }
    // int n, i = 2;
    // scanf("%d", &n);
    // int not_prime = 0;
    // if (n == 0 || n == 1)
    // {
    //     not_prime = 1;
    // }
    // else
    // {
    //     while (i < n)
    //     {
    //         if (n % i == 0 && n != 2)
    //         {
    //             not_prime = 1;
    //             break;
    //         }
    //         i++;
    //     }
    //     if (not_prime)
    //     {
    //         printf("%d is not prime", n);
    //     }
    //     else
    //     {
    //         printf("%d is prime", n);
    //     }
    // }

    // int n, i = 2;
    // scanf("%d", &n);
    // int not_prime = 0;
    // if (n == 0 || n == 1)
    // {
    //     not_prime = 1;
    // }
    // else
    // {
    //     do {
    //         if (n % i == 0 && n != 2)
    //         {
    //             not_prime = 1;
    //             break;
    //         }
    //         i++;
    //     } while (i < n);
    //     if (not_prime)
    //     {
    //         printf("%d is not prime", n);
    //     }
    //     else
    //     {
    //         printf("%d is prime", n);
    //     }
    // }

    return 0;
}