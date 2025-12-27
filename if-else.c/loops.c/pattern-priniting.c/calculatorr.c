#include<stdio.h>

int add(int a , int b){
    int sum;
    sum = a+b;
    return sum;
}


int main(){
    
    
    
    
    int number1 = 2;
    int number2 = 3;
    int result;
    
    
    result  = add(number1 , number2);
    int result2 = add(4,5);
    

printf("%d\n", result );
printf("%d\n", result2 );


    return 0;
}