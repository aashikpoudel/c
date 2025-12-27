#include<stdio.h>
int main(){
float number;
printf("Enter a number:");
scanf("%f",&number);
float a = 100;
for(int i=1; i<=number; i++){
    printf("%f ", a);
    a = a/2;

}



    return 0;
}