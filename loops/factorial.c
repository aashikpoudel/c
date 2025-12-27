#include<stdio.h>
int main(){
int number;
printf("Enter a number:");
scanf("%d", &number);
int factorial = 1;

for(int i=number; i>0; i--){
factorial = factorial * i;

}
printf("%d", factorial);



    return 0;


}