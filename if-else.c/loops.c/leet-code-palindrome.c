#include<stdio.h>
int main(){
int number = 149;
int remainder;
int reverse=0;
int a; 
a = number;



while(number!=0){
remainder = number % 10;
reverse = reverse *10 + remainder;
number = number / 10;


}

if(a==reverse){
    printf("The number is a palindrome number");
}
else{
    printf("The number is not a palindrome number");
}





    return 0;
}