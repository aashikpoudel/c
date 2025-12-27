#include<stdio.h>

int sum( int a, int b){

int sum = a+b;
return sum;


}
int main(){

int a = 5;
int b = 5;
    int result = sum(a,b);
    printf("%d\n", result);

    int hello = sum(7,5);
    printf("%d", hello);


    return 0;
}