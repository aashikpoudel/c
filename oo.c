#include<stdio.h>
int main(){
int number=3433533,remainder,count=0;

while(number!=0){
    remainder=number%10;
    number=number/10;
    if(remainder==3){
        count=count+1;
        
    }
}

printf("%d",count);









    return 0;
}