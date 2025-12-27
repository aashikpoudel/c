#include<stdio.h>
int main(){

int number=123456789,sum=0,remainder;

while(number!=0){
remainder=number%10;
sum=sum+remainder;
number=number/10;

}

printf("%d",sum);









    return 0;
}
