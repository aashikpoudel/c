#include<stdio.h>
int reverse( int number){
    int remainder;
    int reverse = 0;
while(number!=0){
    remainder=number%10;
    reverse = reverse*10 + remainder;
    number = number / 10;

}

return reverse;

}
int main(){

int number = 123;

int result = reverse(number);

printf("%d", result);


    return 0;
}