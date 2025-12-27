#include<stdio.h>
int main(){
int rows = 4; 

int b = 1;
int a = rows;


for(int l = 1; l<=2*rows-1; l++){

    printf("*");
}
printf("\n");


for(int i = 1; i<=rows-1; i++){

    for(int j = 1; j<=a-1; j++){
        printf("*");
    }
    for(int k = 1; k<=b; k++){
        printf(" ");
    }
    for(int j = 1; j<=a-1; j++){
        printf("*");
    }
   a = a - 1;
    b=b+2;
    printf("\n");
}




    return 0;
}