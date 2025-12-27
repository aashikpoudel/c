#include<stdio.h>
int main(){
    int number = 5;
    int power = 3;
    int total = 1;

    
    for(int i = 1; i<=power; i++){
        total = total*number;

    }
printf("%d", total);


return 0;
}