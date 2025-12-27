#include<stdio.h>
int main(){
int rows; 
printf("Enter a no of rows:");
scanf("%d", &rows);
int a=1;

for(int i = 1; i<=rows; i++){

    for(int j = 1; j<=i; j++){
        printf(" %d ", a);
        a=a+2;

    }
    printf("\n");
}


    return 0;
}