#include<stdio.h>
int main(){

    int reverse=0;

    int number=12345,remainder;
    // printf("Enter a number=");
    // scanf("%d",&number);
    
    while(number!=0)
    {
        remainder=number%10;
        reverse=reverse*10+remainder;
        number=number/10;
        
        
    }
    
    
    // printf("%d",reverse);
    
    number =reverse;
    int sum=0;
    while(number!=0)
    {
    // printf("Enter a number=");
    remainder = number%10;
    if(remainder==4)
    {
        number= number/10;
        continue;
    }

    if(remainder ==0)
    {
        break;
    }

    sum = sum+remainder;
    number= number/10;
}

    
printf("%d",sum);






    return 0;
}