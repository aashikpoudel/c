#include<stdio.h>
int main(){
    int number = 5;
    int factorial;
    int a  = number; 

for( int i = 1 ; i>number; i--){
    factorial = a * i;
    a--;

}
printf("The factorial of the given number is:%d", factorial);






    return 0;
}