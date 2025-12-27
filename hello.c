#include <stdio.h>
#include <stdbool.h>
int main(){

int num,count=0;
printf("Enter a number=");
scanf("%d",&num);
if(num==0){
    printf("Digit=1");
}
else{
while(num!=0){
    num=num/10;
    count=count+1;

}
}

printf("Digits=%d",count);












return 0;
}



















