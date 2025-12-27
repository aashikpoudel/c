#include<stdio.h>
int main()
{

int number,digit=1;
printf("Enter a number");
scanf("%d",&number);

for(int i=number;i>0;i--){
    digit=digit*i;
}
printf("Factorial=%d",digit);













    return 0;
}