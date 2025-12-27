#include<stdio.h>
int main(){
    int number=7654321,remainder,reverse=0;

while(number!=0){
    remainder=number%10;
    reverse=reverse*10+remainder;
    number=number/10;


}
printf("%d",reverse);








    return 0;
}