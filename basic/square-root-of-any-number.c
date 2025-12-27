#include<stdio.h>
int main(){

    int number = 10;
    for(int i=1; i<number; i++){

        if (number == i*i){
            printf("%d",i);
            break;
        }
       
else if (number < i*i){
printf("%d",i-1);
break;
}
       
    }
    
    return 0;
}