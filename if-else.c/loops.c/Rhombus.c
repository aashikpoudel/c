#include<stdio.h>
int main(){
int rows=4;

for(int i = 1; i<=rows; i++){

    for(int j = i; j<=rows-1; j++ ){
        printf(" ");
    }

    for(int k =1; k<=rows; k++){
        printf("*");
    }

    printf("\n");
}




    return 0 ;
}