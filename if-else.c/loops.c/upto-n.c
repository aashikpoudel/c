#include<stdio.h>
int main(){
int number;
printf("Enter a number:");
scanf("%d",&number);

for(int i=1; i<=2*number-1 ;i=i+2){
    printf("%d ",i);
}




    return 0;
}