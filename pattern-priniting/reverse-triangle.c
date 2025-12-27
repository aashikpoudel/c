#include<stdio.h>
int main(){
int rows=3;
int a = 5; 

for(int i = 1; i<=rows; i++){


    for(int j= 1; j<=i-1; j++){
        printf(" ");
    }

    for(int k =1; k<=a; k++ ){
        printf("*");
    }
    printf("\n");
    a=a-2;


}





    return 0;
}