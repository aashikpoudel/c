#include<stdio.h>
int main(){
    int number=5,count=0,prime;

    for(int i=1;i<=number;i++){
        if(number/i==0){
            count=count+1;
        }

    }
if(count==2){
    printf("The numer is prime number");
}
else{
    printf("The number is a composite number");
}







    return 0;
}