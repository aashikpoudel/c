#include<stdio.h>
int main(){
int number;
int a= 100;

 printf("Enter a number:");
 scanf("%d",&number);

// for (int i = 100; i>=103-(3*number); i=i-3){
//     printf("%d ",i);

// }

for(int i =1 ; i<=number; i++){
    printf("%d ",a);
    a=a-3;    
}



    return 0;
}