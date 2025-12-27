#include<stdio.h>
int main(){
int number;
printf("Enter a number:");
scanf("%d",&number);

int remainder;
int sum = 0;

while(number!=0){
    remainder = number%10;
    if(remainder%2==0){
        sum = sum + remainder;
        number = number/10;

    }
    else if(remainder%10 != 0){
        number = number/10;
    }

}

printf("The sum of the even digits are:%d", sum);
    return 0;
}