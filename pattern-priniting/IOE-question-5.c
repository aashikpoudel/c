#include<stdio.h>
#include<math.h>
int main(){

int number = 4;
int a = 1;
int b;
int sum = 0;
int sign = 1;



for(int i = 1; i<=number; i++){
b = pow(a,2)* sign;
sum = sum + b;
a++;
sign = sign * -1;

}

printf("%d", sum);







    return 0;
}