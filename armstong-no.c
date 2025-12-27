#include<stdio.h>
#include<math.h>
int main(){

int number = 53;

int remainder;
int remaind;
int sum=0;
int a=number;
int c=number;
int count = 0;
while(number!=0){
remainder= number%10;
count=count+1;
number=number/10;

}
while(a!=0){
    remaind=a%10;
    a=a/10;
    sum=sum + pow(remaind,count);
}

if (sum==c){
    printf("The number is a armstong number\n");

}
else{
    printf("The number is not a armstong number\n");
}

    return 0;
}