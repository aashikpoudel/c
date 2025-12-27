#include<stdio.h>
int main(){
int number;
int count = 0;
printf("Enter a number:");
scanf("%d",&number);


for(int i = 1; i<=number; i++){
    if(number%i == 0){
        count = count + 1;

    }
}
if(count == 2){
    printf("The number is a prime number");
    
}
  
else{
    printf("The number is a composite number");
}


    return 0;
}