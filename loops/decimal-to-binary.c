#include<stdio.h>
int main(){

int number = 11;
int remainder;
int reverse = 0;
int a;
int b=0;
int c;

while(number!=0){


    remainder = number%2;
    number = number/2;
    reverse = reverse*10+ remainder;
}
a=reverse;

while(a!=0){
    c=a%10;
    b=b*10+c;
    a=a/10;


}
printf("%d",b);
    return 0;
}