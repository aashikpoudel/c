#include<stdio.h>
int main(){
int rows;
 printf("Enter a  number of row:");
 scanf("%d", &rows);
 int column;
 printf("Enter a number of column:");
 scanf("%d", &column);

for(int i =1 ; i<=rows; i++){// outer loops-no of lines
    for(int i = 1; i<=column ; i++){//linner loops-no of * in each lines
        printf("*");
    }
    printf("\n");
}






    return 0;
}