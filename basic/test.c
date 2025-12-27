#include<stdio.h>
int main(){
int number;
for (int i=1;i<=100;i++){
    if (i==42){
        break;
    }
    printf(" %d",i);
}



    return 0;
}