#include<stdio.h>
#include<math.h>
int main(){

int number = 2;
int a = 1;
float b;
float sum = 0;


for(int i = 1; i<=number; i++){
    b = 1 / pow(a,2);
    sum = sum + b;
    a++;
}
printf("%f", sum);





    return 0;
}