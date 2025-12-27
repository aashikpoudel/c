#include<stdio.h>
#include<math.h>
int main(){


    int number = 2;
    int x = 2;
    float sum = 1;
    float factorial = 1;
    int power = 2;
    int sign = -1;


    for(int i =1; i<number; i++ ){



        for(int j = power; j>0; j-- ){
            factorial = factorial * j;
        }
        
        sum = sum + (pow(x,power) / factorial ) * sign;
        sign = sign*-1;
        power = power +2;
        factorial = 1;

    }
    printf("%f", sum);




    return 0;
}