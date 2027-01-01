#include <stdio.h>
#include <stdbool.h>

int main()
{

    // int num ;

    // printf(" Enter a number : ");
    // scanf("%d",&num);

    // if (num > 0) {
    //     printf(" Positive");
    // }
    // else if (num < 0) {
    //     printf("Negative");
    // }
    // else {
    //     printf("Zero");
    // }

    // int num ;
    // printf(" Enter a number : ");
    // scanf("%d" ,&num);
    // if (num%2==0) {
    //     printf("Even");
    // }
    // else {
    //     printf("Odd");
    // }

    // int num ;
    //  printf(" Enter a number : ");
    // scanf("%d" ,&num);

    //  (num%2==0) ? printf("Even") : printf("Odd") ;

    // divisible by both 3 and 5
    // int num ;
    // printf("Enter a number : ");
    // scanf("%d" , &num);
    // if (num%5==0 && num%3==0) {
    //     printf("Number is divisible by  both 3 and 5 ");
    // }
    // else {
    //     printf("Not divisible by both ");
    // }

    // int a = 4 ;
    // int  b = 3;

    // if (a > b) {
    //     printf("a is larger than b ");
    // }

    // char m ;
    // printf("Enter a charcter : ");
    // scanf("%c",&m);

    // if (m == 'a' || m=='e' || m=='i' || m=='o' || m=='u') {

    //     printf("Vowel");
    // }
    // else {
    //     printf("Consonant");
    // }

    // char ch = 'a';
    // if (ch >= 'A' && ch <= 'Z') {
    //     printf("Uppercase");
    // }
    // else if (ch >= 'a' && ch <= 'z') {
    //     printf("Lowercase");
    // }
    // else if (ch >= 0 && ch <=9) {
    //     printf("digit");
    // }
    // else {
    //     printf("Special ");
    // }

    // int a = 1 , b = 2 , c = 3;
    // if (a > b ) {
    //     printf(" a is largest ");
    //     if (b > c){
    //         printf("b is largest ");
    //     }
    //     else {
    //         printf("c is largest");
    //     }
    // }
    // else if ( b > c) {
    //     printf(" b is largest");
    // }
    // else {
    //     printf(" c is largest");
    // }

    // int marks = 92;
    // if (marks >=90 ) {
    //     printf("A");
    // }
    // else if (marks >=80) {
    //     printf("B");
    // }
    // else if (marks >= 70) {
    //     printf("C");
    // }
    // else if (marks >= 60) {
    //     printf("D");
    // }
    // else {
    //     printf("Fail");
    // }

    // int year = 2027;
    // if ((year % 4 == 0 && year % 100 != 0))
    // {
    //     if   (year % 400 == 0) {
    //         printf("Leap Year\n");
    //     }
    // }
    // else
    // {
    //     printf("Not a Leap Year\n");
    // }

    // int a = 5 , b = 2 , c = 4 ;

    // if (a == b && b ==c){
    //     printf("Equilateral Triangle");
    // }
    // else if (a ==b || b == c || a ==c ) {
    //     printf("Isosceles Triangle");
    // }
    // else {
    //     printf("Scalene Triangle");
    // }

    // int  a = 60 , b = 60 , c = 60 ;
    // if (a + b + c == 180) {
    //     printf("Triangle is Valid");
    // }
    // else {
    //     printf(" Not valid");
    // }

    // int num = 123;

    // if (num > 0 && num < 9) {
    //     printf("Single Digit");
    // }
    // else if (num > 10 && num < 99) {
    //     printf("Double Digit");
    // }
    // else {
    //     printf("Triple digit");
    // }

    // int unit = 123;
    // if (unit <= 100) {
    //     printf("Bill = %d",unit * 5);
    // }
    // else if (unit > 100 && unit <= 200) {
    //     printf(" Bill = %d\n",unit * 7);
    // }
    // else {
    //     printf("Bill = %d\n",unit * 10);
    // }

    // int cost_price = 20 , selling_price = 30;
    // if (cost_price < selling_price) {
    //     printf("Profit = %d\n", selling_price - cost_price);
    // }
    // else if (cost_price > selling_price){
    //     printf("Loss = %d\n", cost_price - selling_price);
    // }
    // else if (cost_price == selling_price){
    //     printf("Neither profit not loss ");
    // }

    // int num = 56;
    //  if (num < 1 || num > 99) {
    //     printf("Number out of range\n");
    //     return 0;
    // }
    // if (num >= 1 && num <= 9)
    // {
    //     switch (num)
    //     {
    //     case 1:
    //         printf("One");
    //         break;
    //     case 2:
    //         printf("Two");
    //         break;
    //     case 3:
    //         printf("Three");
    //         break;
    //     case 4:
    //         printf("Four");
    //         break;
    //     case 5:
    //         printf("Five");
    //         break;
    //     case 6:
    //         printf("Six");
    //         break;
    //     case 7:
    //         printf("Seven");
    //         break;
    //     case 8:
    //         printf("Eight");
    //         break;
    //     case 9:
    //         printf("Nine");
    //         break;
    //     }
    // }
    // else if (num >= 10 && num <= 19)
    // {
    //      switch (num) {
    //         case 10: printf("Ten"); break;
    //         case 11: printf("Eleven"); break;
    //         case 12: printf("Twelve"); break;
    //         case 13: printf("Thirteen"); break;
    //         case 14: printf("Fourteen"); break;
    //         case 15: printf("Fifteen"); break;
    //         case 16: printf("Sixteen"); break;
    //         case 17: printf("Seventeen"); break;
    //         case 18: printf("Eighteen"); break;
    //         case 19: printf("Nineteen"); break;
    //     }
    // }
    // else {
    //       switch (num / 10) {
    //         case 2: printf("Twenty"); break;
    //         case 3: printf("Thirty"); break;
    //         case 4: printf("Forty"); break;
    //         case 5: printf("Fifty"); break;
    //         case 6: printf("Sixty"); break;
    //         case 7: printf("Seventy"); break;
    //         case 8: printf("Eighty"); break;
    //         case 9: printf("Ninety"); break;
    // }
    // if (num % 10 !=0 ){
    //     printf(" ");
    //     switch (num % 10) {
    //         case 1: printf("One"); break;
    //             case 2: printf("Two"); break;
    //             case 3: printf("Three"); break;
    //             case 4: printf("Four"); break;
    //             case 5: printf("Five"); break;
    //             case 6: printf("Six"); break;
    //             case 7: printf("Seven"); break;
    //             case 8: printf("Eight"); break;
    //             case 9: printf("Nine"); break;
    //     }
    //     }
    // }
    // printf("\n");

    // int num = 5;
    // switch(num) {
    //     case 1 :
    //     printf("Monday");
    //     break;
    //     case 2 :
    //     printf("Tuesday");
    //     break;
    //     case 3:
    //     printf("Wednesday");
    //     break;
    //     case 4:
    //     printf("thursday");
    //     break;
    //     case 5:
    //     printf("Friday");
    //     break;
    //     case 6:
    //     printf("Saturday");
    //     break;
    //     case 7:
    //     printf("Sunday");
    //     break;
    // }

    // int year = 9;
    // switch(year) {
    //     case 1:
    //     printf("January");
    //     break;
    //     case 2 :
    //     printf("February");
    //     break;
    //     case 3:
    //     printf("March");
    //     break;
    //     case 4:
    //     printf("April");
    //     break;
    //     case 5:
    //     printf("May");
    //     break;
    //     case 6:
    //     printf("June");
    //     break;
    //     case 7:
    //     printf("July");
    //     break;
    //     case 8:
    //     printf("August");
    //     break;
    //     case 9:
    //     printf("September");
    //     break;
    //     case 10:
    //     printf("October");
    //     break;
    //     case 11:
    //     printf("November");
    //     break;
    //     case 12:
    //     printf("December");
    //     break;
    // }

    // int num = 456 , rest;

    //  if (num < 1 || num > 99) {
    //     printf("Number out of range\n");
    //     return 0;
    // }

    // if (num >= 100) {
    //     switch (num /100) {
    //         case 1: printf("One Hundred");break;
    //         case 2: printf(" Two Hundred ") ; break;
    //         case 3: printf(" Three Hundred "); break;
    //         case 4: printf(" Four Hundred "); break;
    //         case 5: printf(" Five Hundred "); break;
    //         case 6 : printf("Six Hundred "); break;
    //         case 7: printf(" Seven Hundred "); break;
    //         case 8 : printf("Eight Hundred"); break;
    //         case 9: printf("Nine Hundred " ); break;
    //     }
    //     rest = num % 100;
    // }
    // else {
    //     rest = num ;
    // }

    // if (num >= 100 && rest !=0){
    //     printf("  ");
    // }

    // if (rest >= 1 && rest <= 9)
    // {
    //     switch (rest)
    //     {
    //     case 1:
    //         printf("One");
    //         break;
    //     case 2:
    //         printf("Two");
    //         break;
    //     case 3:
    //         printf("Three");
    //         break;
    //     case 4:
    //         printf("Four");
    //         break;
    //     case 5:
    //         printf("Five");
    //         break;
    //     case 6:
    //         printf("Six");
    //         break;
    //     case 7:
    //         printf("Seven");
    //         break;
    //     case 8:
    //         printf("Eight");
    //         break;
    //     case 9:
    //         printf("Nine");
    //         break;
    //     }
    // }
    // else if (rest >= 10 && rest <= 19)
    // {
    //      switch (rest) {
    //         case 10: printf("Ten"); break;
    //         case 11: printf("Eleven"); break;
    //         case 12: printf("Twelve"); break;
    //         case 13: printf("Thirteen"); break;
    //         case 14: printf("Fourteen"); break;
    //         case 15: printf("Fifteen"); break;
    //         case 16: printf("Sixteen"); break;
    //         case 17: printf("Seventeen"); break;
    //         case 18: printf("Eighteen"); break;
    //         case 19: printf("Nineteen"); break;
    //     }
    // }

    // else {
    //       switch (rest / 10) {
    //         case 2: printf("Twenty"); break;
    //         case 3: printf("Thirty"); break;
    //         case 4: printf("Forty"); break;
    //         case 5: printf("Fifty"); break;
    //         case 6: printf("Sixty"); break;
    //         case 7: printf("Seventy"); break;
    //         case 8: printf("Eighty"); break;
    //         case 9: printf("Ninety"); break;
    // }
    // if (rest % 10 !=0 ){
    //     printf(" ");
    //     switch (rest % 10) {
    //         case 1: printf("One"); break;
    //             case 2: printf("Two"); break;
    //             case 3: printf("Three"); break;
    //             case 4: printf("Four"); break;
    //             case 5: printf("Five"); break;
    //             case 6: printf("Six"); break;
    //             case 7: printf("Seven"); break;
    //             case 8: printf("Eight"); break;
    //             case 9: printf("Nine"); break;
    //     }
    //     }
    // }
    // printf("\n");

    // int num = 1221 , fd , ld ;

    // fd = num / 100;
    // ld = num % 10;

    // if (fd == ld) {
    //     printf("Palindrome");

    // }
    // else {
    //     printf("Not Palindrome");
    // }

    // int num ;
    // printf("Enter the number : ");
    // scanf("%d\n",&num);

    // if ( num < 1 || num > 99){
    //     printf("Number out of range \n");
    //     return 0;

    // }

    // if ( num >= 1 && num <= 99){
    //     switch (num){
    //         case 1 : printf("One") ; break;
    //         case 2 : printf("Two") ; break;
    //         case 3: printf("Three") ; break;
    //         case 4: printf("Four") ; break;
    //         case 5: printf("Five") : break;
    //         case 6: printf("Six") ; break;
    //         case 7: printf("Seven") ; break;
    //         case 8: printf("Eight") ; break;
    //         case 9 : printf("Nine"); break;
    //     }
    // }

    // else if (num >= 10 && num <= 19){
    //     switch(num ){
    //         case 10: printf("Ten");break;
    //         case 11: printf("Eleven"); break;
    //         case 12: printf("Twelve "); break;
    //         case 13: printf("Thirteen"); break;
    //         case 14: printf("Fourteen"); break;
    //         case 15: printf("Fifteen"); break;
    //         case 16: printf("Sixteen"); break;
    //         case 17: printf("Seventeen"); break;
    //         case 18: printf("Eighteen"); break;
    //         case 19 : printf("Nineteen"); break;
    //     }
    // }
    // else {

    //     switch(num / 10){
    //         case 2: printf("twenty"); break;
    //         case 3: printf("Thirty"); break;
    //         case 4 : printf("Fourty"); break;
    //         case 5: printf("Fifty"); break;
    //         case 6: printf("Sixty"); break;
    //         case 7: printf("Seventy"); break;
    //         case 8 : printf("Eighty"); break;
    //         case 9: printf("Ninety"); break;
    //     }
    //     if ( num % 10 !=0) {
    //         printf(" ");
    //         switch ( num % 10) {
    //             case 1: printf("One"); break;
    //             case 2: printf("Two"); break;
    //             case 3: printf("Three"); break;
    //             case 4: printf("Four"); break;
    //             case 5: printf("Five"); break;
    //             case 6: printf("Six"); break;
    //             case 7: printf("Seven"); break;
    //             case 8: printf("Eight"); break;
    //             case 9: printf("Nine"); break;
    //         }
    //     }
    // }
    // printf("\n");

    // int num = 123 , fd, md, ld, r ;
    // printf("Number is : %d\n",num);
    // fd = num / 100;
    // md = (num / 10) % 10;
    // ld = num % 10;

    // r = (ld * 100) + (md * 10) + fd;

    // printf("Reverse : %d\n",r);

    // int n ;
    // printf("Enter the integer : \n");
    // scanf("%d",&n);

    // if ( ( n > 0) && ( n % 2 == 0)) {
    //     printf("Positive Even ");
    // }
    // else if ( ( n > 0 ) && ( n % 2 != 0)) {
    //     printf("Positvie Odd");
    // }
    // else if ( ( n < 0 ) && ( n % 2 == 0)) {
    //     printf("Negativr Even");
    // }
    // else if ( ( n < 0 ) && ( n % 2 != 0 )) {
    //     printf("Negative Odd");
    // }
    // else {
    //     printf("0");

    // }

    // int a1 = 30 , a2 = 60 , a3 = 90;

    // if ( (a1 > 0 && a2 > 0 && a3 > 0) && (a1+a2+a3 == 180)) {
    //     printf("Valid Traiangle checker ");
    // }
    // else {
    //     printf("Not valid");
    // }

    // int selling_price = 12;
    // float cost_price = 10.00;

    // if ( selling_price > cost_price) {
    //     printf("Profit");
    // }
    // else if ( cost_price > selling_price) {
    //     printf("Loss");
    // }
    // else {
    //     printf("No Profit and No Loss");
    // }

    // char ch;
    // printf("Input Character : ");
    // scanf("%c\n",&ch);

    // if ( (ch >= 'A') && (ch <= 'Z')) {
    //     printf("Uppercase ");
    // }
    // else if ((ch >= 'a') && (ch <= 'z')) {
    //     printf("Lowercase");
    // }
    // else if ((ch >= '0') && (ch <= '9')) {
    //     printf("Digit");
    // }
    // else {
    //     printf("Special Character");
    // }

    // int a = 30, b = 60, c = 90;

    // if ((a + b > c) && (a + c > b) && (b + c > a))
    // {
    //     printf("Valid Triangle");

    //     if ((a == b) && (b == c))
    //     {
    //         printf("Equilateral Triangle");
    //     }
    //     else if ((a == b) || (b == c) || (a == c))
    //     {
    //         printf("Isosceles");
    //     }
    //     else
    //     {
    //         printf("Scalene");
    //     }
    // }
    // else
    // {
    //     printf("Invalid");
    // }

    // float unit = 280.00;
    // float bill = 0.0 , total_bill = 0.0;

    // if ( unit <= 50 ) {
    //     bill = unit * 0.50;
    // }
    // else if ( unit <= 150 ) {
    //     bill = (50*0.50) + ((unit - 50) * 0.75);
    // } else if ( unit <= 250) {
    //     bill = (unit - 150 ) * 1.20;
    // }
    // else {
    //     bill = (unit - 250) * 1.50;
    // }

    // total_bill = bill + (bill * 0.20);
    // printf("Total Electricity bill : %.2f\n",total_bill);

    // float income = 400000 ;
    // float tax = 0.0 ,  total_tax = 0.0;
    // if ( income <= 300000) {
    //     tax = 0.0;
    // }
    // else if ( income <= 600000) {
    //     tax = (income - 300000) * (0.05);
    // }
    // else if (income <= 900000){
    //     tax = (300000*0.05) + ((income - 600000) * 0.10);
    // }
    // else {
    //     tax = (300000 * 0.05) + (300000*0.10) + ((income-900000)*0.15);
    // }
    // total_tax = tax + (tax*0.04) ;
    // printf("%f\n",total_tax);

    // float litres = 4000;
    // float bill , total_bill;
    // if ( litres <= 1000) {
    //     bill = 100;
    // }
    // else if ( litres <= 3000) {
    //     bill = 100 + ((litres - 1000) * 0.15) ;
    // }
    // else if ( litres <= 5000) {
    //     bill = 100 + (2000 * 0.15) + ((litres - 3000) * 0.25);
    // }
    // else {
    //     bill = 100 + (2000 * 0.15) + (2000* 0.25) + ((litres - 5000) * 0.40);
    // }
    // total_bill = bill + 50 ;
    // printf("Total Bill Consumed in a  month : %.2f\n",total_bill);

    // float data_used = 4.0;
    // float charge = 0.0 , total_charge = 0.0;

    // if ( data_used <= 2.0 ) {
    //     charge = 0 ;
    // }
    // else if ( data_used <= 5.0) {
    //     charge = 0 +  ((data_used - 2.0) * 20);
    // }
    // else if ( data_used <= 10.0 ) {
    //     charge = 0 + ( 3.0 * 20) + ((data_used - 5.0) * 35);
    // }
    // else {
    //     charge = 0 + ( 3.0 * 20) + ( 5.0 * 35) + ((data_used - 10.0) * 50);
    // }

    // total_charge = charge + (charge * 0.18) ;
    // printf("Total Charge = %.2f\n",total_charge);

    // float  km = 15.0 ;
    // float fare = 0.0 , total_fare = 0.0;

    // if ( km <= 2) {
    //     fare = 30;
    // }
    // else if ( km <= 10) {
    //     fare = 30 + ((km - 2) * 10);
    // }
    // else if ( km <= 20 ) {
    //     fare = 30 + ( 8 * 10) + ((km - 10) * 8);
    // }
    // else {
    //     fare = 30 + ( 8 * 10 ) + ( 10 * 8 ) + (( km - 20) * 6);
    // }

    // total_fare = fare ;
    // if ( total_fare > 200 ){
    //     total_fare = total_fare - (total_fare * 0.10);
    // }

    // printf("Total : %.2f\n",total_fare);

    // int x = 0, y = 4;

    // if (x == 0 && y == 0)
    // {
    //     printf("Origin");
    // }
    // else if (x == 0)
    // {
    //     printf("Y - axis");
    // }
    // else if (y == 0)
    // {
    //     printf("X axis");
    // }
    // else if (x > 0 && y > 0)
    // {
    //     printf("Right and Up");
    // }
    // else if (x < 0 && y > 0)
    // {
    //     printf("Left and up");
    // }
    // else if (x < 0 && y < 0)
    // {
    //     printf("Left and Bottom");
    // }
    // else if (x > 0 && y < 0)
    // {
    //     printf("Right and Down");
    // }

    // int a = 1 , b = 2 , c = 4  , D = 0 , x ;
    // D = (b*b) - 4 * a * c ;

    // if ( D > 0 ) {
    //     printf("Real and Distinct");
    // }
    // else if ( D == 0 ){
    //     printf("Real and Equal");
    // }
    // else if ( D < 0 ) {
    //     printf("Imaginary");
    // }

    // int a = 1 , b = 2 , c = 3 ;

    // if ( a >= b ) {
    //     printf("a is bigger than b ");
    //     if ( a >= c ) {
    //         printf("a is bigger than c");
    //     }
    //     else {
    //         printf("c is bigger than a");
    //     }
    // }
    // else if ( b >= a) {
    //     printf(" b is bigger than a");
    //     if ( b >= c) {
    //         printf("b is bigger than c");
    //     }
    //     else {
    //         printf(" c is bigger than b ");
    //     }
    // }
    // else {
    //     printf(" c is bigger than a and b");
    // }

    //     int a = 1 , b = 2 , c = 3;

    //    if ((a > b && a < c) || ( a > c && a < b)){
    //     printf(" %d is 2nd largest ", a);
    //    } else if ((b > a && b < c) || ( b > c && b < a)){
    //     printf("%d is 2nd largest ", b);
    //    } else {
    //     printf("%d is 2nd largest ", c);
    //    }

    // int year =  2027;

    // if ( year % 4 == 0 ){
    //     if ( year % 100 == 0 ) {
    //         if ( year % 400 == 0){
    //             printf("leap year \n");
    //         }
    //         else {
    //             printf("Not a leap year");
    //         }
    //     } else {
    //         printf("Leap Year ");
    //     }

    // } else {
    //     printf("Not a leap year");
    // }

    // float account_balance = 500.00 ;
    // int withdraw_amount = 200 ;

    // if ( withdraw_amount > 0 && withdraw_amount % 100 ==0 ) {
    //     if ( withdraw_amount + 5 <= account_balance) {
    //         account_balance = account_balance - (withdraw_amount + 5);
    //         printf("Withdrawal processsed");
    //         printf("Remaing balance %.2f\n",account_balance);
    //     }
    //     else {
    //         printf("Eerror");
    //     }
    // } else {
    //     printf("Insufficient withdrawal");
    // }

    // int a = 1 , b = 2;
    // int max = ( a > b ) ? a : b;
    // int min = ( a < b ) ? a : b ;
    // printf("Maximum %d",max);
    // printf("Minimum %d",min);

    // int a = 1 , b = 2 , c = 3 ;
    // int max = ( a > b) ? ( a > c  ? a : c ) : ( b > c ? b : c );

    // int min = ( a < b ) ? ( a < c ? a : c ) : ( b < c ? b : c);

    // printf("Largest %d\n",max);
    // printf("Smallest %d\n",min);

    // int n = 6;
    // int sign_classifier = ( n > 0 ) ? ( printf("Positive")) : ( n < 0 ? printf("Negative ") : printf("Equals to 0"));

    // printf("%d\n",sign_classifier);

    // int a = 1 , b = 2 , option = 0   ;
    // printf("Choose one option : (1/2/3/4/5)  ");
    // scanf("%d",&option);

    // switch(option) {
    //     case 1:
    //     printf("Sum : %d",a+b);
    //     break;
    //     case 2:
    //     printf("Subtract : %d ",a-b);
    //     break;
    //     case 3:
    //     printf("Multiplt : %d",a*b);
    //     break;
    //     case 4:
    //     printf("Divisin : %d",a/b);
    //     break;
    //     case 5:
    //     printf("Modify :%f ",  a%b);
    //     break;
    //     default :
    //         printf("Wrong option ");

    // }

    // char col;
    // int row;

    // printf("Enter chessboard square (eg. , a1 , h8) ");
    // scanf("%c%d",&col,&row);

    // if ( col >= 'a' && col <= 'h' && row >=1 && row <= 8) {
    //     int col_num = (col - 'a' + 1);

    //     if ((col_num + row) % 2 == 0) {
    //         printf("Black \n");
    //     } else {
    //         printf("White \n");
    //     }
    // } else {
    //     printf("Invalid chessboard square ");
    // }

    // int mn = 0 ;
    // printf("Enter your month ( 1- 12) : ");
    // scanf("%d",&mn);

    // switch(mn) {
    //     case 1:
    //     case 3:
    //     case 5:
    //     case 7:
    //     case 8:
    //     case 10:
    //     case 12:
    //     printf("31 Days");
    //     break;

    //     case 4:
    //     case 6:
    //     case 9:
    //     case 11:
    //     printf("30 Days");
    //     break;

    //     case 2:
    //     printf("29 or 29 days");
    //     break;

    //     default :
    //     printf("Invalid ");

    // }

    // char ch ;
    // printf("Enter an alphabet character : ");
    // scanf("%c", &ch);

    // if (( ch >= 'A' && ch <='Z') || (ch >= 'a' && ch <= 'z')) {
    //     if ( ch >= 'A' && ch <='Z') {
    //         ch = ch+32;
    //     }

    //     switch ( ch) {
    //         case 'a':
    //         case 'e':
    //         case 'i':
    //         case 'o':
    //         case 'u':
    //             printf("Vowel \n");
    //             break;

    //         default :
    //         printf("Consonant \n");
    //     }
    // } else {
    //     printf("Invalid ");
    // }

    // int col  , row , col_num ,  total ;
    // printf("Enter the column number and row number : ");
    // scanf("%d\n%d",&col,&row);

    // col_num = ( col - 'a') + 1;

    // total = col + row ;

    // if ( total % 2 ==0 ) {
    //     printf("Black");
    // }
    // else {
    //     printf("White");
    // }

    // char ch ;
    // int position;
    // printf("Enter the character : ");
    // scanf(" %c",&ch);

    // if ( ch >= 'a' && ch <= 'z') {
    //      position = (ch - 'a') + 1;
    //       printf("Position of %c  is %d",ch ,position );
    // }
    // else {
    //     printf("Invalid lowercase");
    // }

    // char ch ;
    // printf("Enter the character : ");
    // scanf(" %c",&ch);

    // if ( ch >= 'a' && ch <= 'z') {
    //      int con = (ch - 'a') + 1;
    //      int div = con % 26;
    //      char next_ch = 'a' + div;
    //      printf(" Next character  : %c",next_ch);
    // } else {
    //     printf("Invalid");
    // }

    // char ch ;
    // printf("Enter the character : ");
    // scanf(" %c",&ch);

    // if ( ch >= 'a' && ch <= 'z') {
    //      int con = ((ch - 'a') - 1) + 26 ;
    //      int div = con % 26;
    //      char next_ch = 'a' + div;
    //      printf(" Next character  : %c",next_ch);
    // } else {
    //     printf("Invalid");
    // }

    // char ch;
    // printf("Enter the character : ");
    // scanf(" %c",&ch);

    // if ( ch >='a' && ch <= 'z') {
    //     int con = ((ch - 'a')-1) + 26;
    //     int div = con % 26 ;
    //     char next_ch = 'a' + div;
    //     printf("Previous  character : %c",next_ch);
    // } else {
    //     printf("Invalid");
    // }

    // Capstone problem

    // int vault_id = 482;
    // char secret_char = 'E';
    // int shift_key = 8;
    // char mode = 'E';
    // int shift = shift_key % 26;
    // char result;

    // const int MIN_ID = 100;
    // const int MAX_ID = 999;
    // bool is_valid_id = ((vault_id >= MIN_ID) && vault_id <= MAX_ID);

    // bool was_upper = (secret_char >= 'A') && (secret_char <= 'Z');
    // bool was_lower = (secret_char >= 'a') && (secret_char <= 'z');

    

    // bool is_alpha = ((was_upper) || (was_lower));

    // if (is_valid_id && is_alpha)
    // {
    //     printf(" Access Accept : Valid Character and ID ");

    //     if (secret_char == was_upper)
    //     {
    //         secret_char = secret_char + 32;
    //     }

    //     switch (mode)
    //     {
    //     case 'E':
    //         result = ('a' + ((secret_char - 'a' + shift) % 26));
    //         result = was_upper ? result - 32 : result;
    //         printf("Encrypted %c\n", result);
    //         break;
    //     case 'D':
    //         result = ('a' + ((secret_char - 'a' - (shift_key % 26) + 26) % 26));
    //         result = was_upper ? result - 32 : result;
    //         printf(" Decrypted %c\n", result);
    //         break;
    //     case 'I': {
    //         int d1 = vault_id / 100;
    //         int d2 = (vault_id / 10) % 10;
    //         int d3 = vault_id % 10;
    //         int digit_sum = d1 + d2 + d3;

    //         double ratio = (double)vault_id / (int)secret_char;

    //         printf("Digit sum : %d\n", digit_sum);
    //         printf("Valut ID Parity %s\n", (vault_id & 1)? "Odd" : "Even");
    //         printf("Security Ratio %.2f\n", ratio);
    //     }
    //         default : printf("Invalid Mode Selected");
    //         break;
        
    //     }
    // }
    //     else
    //     {
    //         printf("Access Denied : Invalid ID or Character  ");
    //     }


    // char   grade  ;
    // int marks = 96;

    // if ( marks <= 100 && marks >= 90){
    //   grade = 'A';
    // }

    // else if ( marks <= 90 && marks >= 80){
    //   grade = 'B';
    // }

    // else  if ( marks <= 80 && marks >= 70){
    //   grade = 'C';
    // }

    // else if ( marks <= 70 && marks >= 60){
    //   grade = 'D';
    // }
    
    // else if ( marks <= 60 && marks >= 50){
    //   grade = 'E';
    // }

    // else {
    //     printf("Fail");
    // }


    // int a = 10;
    // if(a=11)  // assignment operator , if ke andar ek non zero vaalue means true hai 
    //     printf("I am 11");
    // else 
    //    printf("I am not 11");
   
    // int marks1 , marks2 , marks3 ;

    // printf("Enter marks1 : \n");
    // scanf("%d",&marks1);
    // printf("Enter marks2 : \n");
    // scanf("%d",&marks2);
    // printf("Enter marks3 :  \n");
    // scanf("%d",&marks3);

    // printf("The marks are %d , %d , %d \n ",marks1,marks2,marks3);

    // if ( marks1 < 33 || marks2 < 33 || marks3 < 33) {
    //     printf("You are failed due to less marks in individual subjects \n");
    // }

    // else if (( marks1 + marks2 + marks3)/3) {
    //     printf("You are faled in due percentage \n ");
    // }

    // else {
    //     printf("You are passed \n ");
    // }

    // int income ;
    // float  tax = 0 ;
    // printf("Enter  income : \n");
    // scanf("%f",&income);

    // if ( income <= 250000) {
    //     tax = 0;
    // }
    // else if ( income > 250000 && income <= 500000) {
    //     tax = 0.05 * (income - 250000);

    // }
    // else if ( income > 500000 && income <= 1000000) {
    //     tax = 0.05 * (500000 - 250000) + 0.20 * (income - 500000);
    // }
    // else {
    //     tax = 0.05 * ( 500000 - 250000) + 0.20 * (1000000 - 500000) + 0.30 * (income - 1000000);
    // }
    // printf("The total tax you need to pay is %f",tax);


    // int year ;
    // printf("Enter year : \n");
    // scanf("%d",&year);

    // if (( year % 4 == 0 && year % 100 !=0) || year % 400 == 0 ) {
    //     printf("This is a leap year ");
    // }
    // else {
    //     printf("Not a leap year");
    // }

    // char ch = 'a';
    // printf("The character is %c\n",ch);
    // printf("The value of character is %d\n",ch);
    // // 97 , 122

    // if ( ch >= 97 && ch <= 122) {
    //     printf("This chaarcter is lower case ");
    // }
    // else {
    //     printf("This character is uppercase \n");
    // }

    // int a = 4 , b = 2 ,c = 6 ,d = 32 ;
    // if ( a > b && a > c && a > d){
    //     printf("The greates of all %d",a);
    // } 
    // else  if ( b > a && b > c && b > d){
    //     printf("The greates of all %d",b);
    // } 
    //  else  if ( c > a && c > b && c > d){
    //     printf("The greates of all %d",c);
    // }
    // else {
    //     printf("The greates of all %d",d);

    // }

    
    


        return 0;
    }