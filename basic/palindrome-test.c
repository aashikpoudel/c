#include<stdio.h>
int main(){
    int a;

    int number = 1221,reverse=0,remainder;
    a=number;
    while(number!=0){
remainder=number%10;
reverse=reverse*10 + remainder;
number=number/10;


}
printf("%d",reverse);

if ( reverse == a){
    printf("\nThe number is a palindrome number");
}
else {
    printf("\nThe number is not a palindrome number");
}
    return 0;
}