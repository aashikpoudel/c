#include<stdio.h>
int main(){
    int rows=4; 
    int a =1; 
    int k;
    for(int i =1; i<=rows; i++){


        for(int j =1; j<=rows-i; j++){
            printf(" ");

        }
        for(k =1; k<=a; k++){
            printf("*");
            
        }
        a=a+2;
        printf("\n"); 
    }
   

    a = k -3; 
rows=rows -1;

for(int i = 1; i<=rows; i++){


    for(int j=0; j<=i-1; j++){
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