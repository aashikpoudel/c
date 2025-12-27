#include<stdio.h>
int main(){
int number = 4;
int factorial = 1;

for (int i = number; i>0; i--){
    factorial  = factorial* i;
}

printf("%d", factorial);




    return 0;
}