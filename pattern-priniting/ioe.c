#include<stdio.h>
int main(){
    int number = 10;
    int factorial = 1; 

    for (int i = number; i>0; i--){
        factorial  = factorial * i;
    }
printf("The factorial of the given number is:%d", factorial);


    return 0 ;
}