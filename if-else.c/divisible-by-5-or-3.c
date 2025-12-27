#include<stdio.h>
int main(){
int number = 13;
if( number%3==0 || number%5==0){
    printf("%d\n", number);
    
}
else{
    printf("The number is not divisible by 5 or 3");
}
    return 0;
}