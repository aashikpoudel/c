#include<stdio.h>
int main(){
int number,sum=0;
printf("Enter a number=");
scanf("%d",&number);

while(number!=0){
int digits=number%10;
number=number/10;
sum=sum+digits;


}

printf("%d",sum);





    return 0;
}