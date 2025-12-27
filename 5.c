#include<stdio.h>
int main(){

    int number=9875407,remainder,remainderr,digit,sum=0;
    while(number!=0){

remainder=number%10;
digit=remainder;
    printf("%d",digit);

    digit=number;

    remainderr=number%10;
    





if(remainderr==4){
    number=number/10;
    continue;
}

if(remainderr==0){
    break;
}

sum= sum+number;
number=number/10;


    
    }
printf("%d",sum);
    return 0;

}