#include<stdio.h>
int main(){
    int number = 4;
    int a = 1;

for(int i = 1; i<=number; i++){



    for(int j =1; j<=number-i; j++ ){

        printf(" ");

    }
    for(int i = 1; i<=a; i++){
        printf("*");
    }
    a = a+2;
    printf("\n");
}



    return 0;
}