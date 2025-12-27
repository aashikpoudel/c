#include<stdio.h>
int sum(int number){
int remainder;
int add = 0;

while(number!=0){
remainder = number%10;
add = add + remainder;
number = number/10;
}
return add;
}
int main(){
    int number = 123;

    int result = sum(number);

printf("%d", result);


    return 0;
}