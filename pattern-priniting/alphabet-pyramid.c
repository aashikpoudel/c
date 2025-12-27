#include<stdio.h>
int main(){
    int rows=4; 
    
    

    for(int i=1; i<=rows; i++){

        for(int j=1; j<=rows -i; j++){
            printf(" ");
        }
        for( int k = 1; k<=i; k++){
           char ch = (char )(k+64);
            printf("%c", ch);
        }
        int a = i-1;
        for(int l =1 ; l<=i-1 ; l++){
           char ch = (char)(a+64);
            printf("%c",ch);
            a--;
        }
 
        printf("\n");
        }
    
    return 0;
}