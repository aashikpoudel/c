#include<stdio.h>
int main(){

    int number,factorial=1;
    printf("Enter a number=");
    scanf("%d",&number);

for(int i=number;i>0;i--){

    factorial=factorial*i;
    
   
}

printf("%d",factorial);






    return 0;
}