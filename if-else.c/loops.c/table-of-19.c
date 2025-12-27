#include<stdio.h>
int main(){
    int number;
    int table;
    printf("Enter a number: ");
    scanf("%d",&number);
for (int i = 1; i<=10; i++ ){
  table= number * i;
  printf("%d ",table);
}

    return 0;
}