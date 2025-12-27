#include<stdio.h>
#include<math.h>
int main(){
int number = 3;
int x = 2;
int a = 2;
float b;
float sum = 0.5;
int power = 2;
int sign = -1;




for(int i = 1; i<number; i++){
    b = a / (pow(x,power))*sign;
   sum = sum + b;
    a++;
    power++;
sign = sign * -1;

}
printf("%f", sum);





    return 0;
}