#include<stdio.h>
int main(){
int number;
int a=1;
printf("Enter a number:");
scanf("%d",&number);


for(int i=1; i<=number; i++){
a=a*2;
printf("%d ",a);

}



    return 0;
}