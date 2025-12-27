#include<stdio.h>
int difference( int a , int b){
    int subtract;
    subtract = a-b;
    return subtract;
}


int main(){




    int number1 = 5;
    int number2 = 2;

    int result;


    result = difference(number1, number2);

    printf("%d", result);



    return 0;
}