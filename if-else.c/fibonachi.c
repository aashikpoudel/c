
#include<stdio.h>
int main(){
int number = 5;
int a=0;
int b=1;
int sum;


if(number >= 1)
{
    printf("%d\n",a);

}

if(number >= 2)
{
        printf("%d\n",b);
}




for(int i = 0; i<number-2; i++){
sum=a+b;
a=b;
b=sum;
printf("%d\n",sum);

}


    return 0;
}