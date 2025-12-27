#include<stdio.h>

int isOdd(int a){
    int remainder;

    remainder = a%2;

    return remainder;
}


int main(){

int number = 3;

int remainder = isOdd(number);

if(remainder ==1 ){
    printf("odd");
}

else{
    printf("even");
}




    return 0;
}