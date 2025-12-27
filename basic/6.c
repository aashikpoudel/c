#include<stdio.h>
int main(){

int number=23490324,remainder,digit,reversed ;

while(number!=0){

remainder=number%10;
digit=remainder;
number=number/10;

printf("%d",digit);

}

digit=reversed;





    return 0;
}