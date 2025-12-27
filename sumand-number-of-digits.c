#include<stdio.h>
int main()
{
int number,count=0,sum=0;
printf("Enter a number");
scanf("%d",&number);

while(number!=0) {
int digit=number%10;
sum=sum+digit;

    number=number/10;
    count++;
}

printf("\ndigits=%d",count);
printf("\nsum of the digits=%d",sum);


    return 0;
}