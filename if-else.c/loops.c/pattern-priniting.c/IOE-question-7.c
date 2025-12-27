#include<Stdio.h>
float power(int b){
    float n = 2; 
    float total = 1;
    for(int i = 1; i<=n; i++){
      total = total * b;

    }
    return total;
}



int fact(int c){
    int factorial = 1;
    
    for(int i = c; i>0; i--){
        factorial = factorial * i;
    }
    
    return factorial;
}
int main(){


float b = 2;
int c = 2;
int a = 2;

float total = (a * power(b)) / fact(c);

printf("%f", total);

    return 0;
}