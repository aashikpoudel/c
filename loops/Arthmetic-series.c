#include<stdio.h>
int main(){
int number;
printf("Enter a number:");
scanf("%d",&number);

for(int i=4 ; i<=3*number+1; i=i+3){
    printf("%d ",i);
}


    return 0;
}