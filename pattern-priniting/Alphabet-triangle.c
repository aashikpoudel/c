#include<stdio.h>
int main(){
int rows;
rows = 4; 

int a=1; 
int d;
for(int i = 1; i<=rows; i++){
a=1;

    for(int j = 1; j<=rows-i; j++){
        printf(" ");
    }

    for(int k =1 ; k<=i; k++){
        d=a+64;
        char ch = (char)d;
        printf("%c", ch);
        a++;
        
        
    }
    printf("\n");
}





    return 0;
}