#include<stdio.h>
int main(){


    int number;
    printf("Enter a number:");
    scanf("%d",&number);


    int count=0;

while(number!=0){
    number = number/10;
    count = count + 1;
    

}

printf("The number of the digits are: %d", count);
    return 0;

}