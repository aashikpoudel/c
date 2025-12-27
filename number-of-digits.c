#include<stdio.h>
int main(){
int number = 8900, count=0;
 while( number!= 0 ){
int digit= number%10;
count = count +1;
number = number/10;



 }


printf("The no of digits are: %d", count);

}