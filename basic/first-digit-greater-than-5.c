#include<stdio.h>
int main(){

int number=3485734,remainder,reverse=0;

while(number!=0){

     remainder=number%10;
    reverse=reverse*10+remainder;
    number=number/10;
    
    
}
number=reverse;
while(number!=0){
    remainder=number%10;
    
    if( remainder<=5){
        number= number/10;
        continue;
    }
    if (remainder>5){
    printf("%d",remainder);
    break;
}

}






    return 0;
}