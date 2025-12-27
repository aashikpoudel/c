#include<stdio.h>
int main(){

int number=1901,remainder,reverse=0,original;
int a = number;


while(number!=0){
remainder=number%10;
reverse=reverse*10+remainder;
number=number/10;
}

if(reverse==a){
    printf("Palindrome number");

}
else{
    printf("The number is not a palindrome number");
}


    return 0;
}