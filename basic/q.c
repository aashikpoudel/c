#include<stdio.h>
int main(){

int number=1234,remainder,reverse=0,sum=0;

while(number!=0){
remainder=number%10;
reverse=reverse*10+remainder;
sum=sum+remainder;
number=number/10;




}

printf("%d",reverse);
printf("\n%d",sum);






    return 0;
}