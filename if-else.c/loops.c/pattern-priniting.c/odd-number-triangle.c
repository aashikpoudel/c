#include<stdio.h>
int main(){
int rows;
printf("Enter a no of rows:");
scanf("%d", &rows);

for(int i = 1; i<=rows+3; i=i+2){
    for (int j=1; j<=i; j=j+2){

        printf("%d", j);
    }
    printf("\n");
}




    return 0;
}