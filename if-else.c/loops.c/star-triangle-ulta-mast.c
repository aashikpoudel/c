#include<stdio.h>
int main(){
    int rows=5;
    int b = rows; 

    for( int i= 1; i<=rows; i++){



        for(int j = 1 ; j<=i-1; j++ ){
            printf(" ");
        
        }
        for(int k = b;  k>0; k--){
            printf("*");
        }
        b = b - 1;
        printf("\n");
    }





    return 0 ;
}