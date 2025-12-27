#include<stdio.h>
int main(){
int number;

printf("Enter a number=");
scanf("%d",&number);

for(int i=number+1; ;i++){
if(i%7==0){
    printf("%d",i);
    break;
}





}

    return 0;
}