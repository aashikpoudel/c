


#include<stdio.h>
int main(){

    int number = 1001,count = 0;


    while(number!=0){
        int digit = number%10;
        count=count+1;
        number = number / 10;

    }
if(count == 3){
    printf("The number is a three digit number");
    
}
else{
    printf("The number is not a three digit number");
}

    return 0;
}