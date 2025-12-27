#include<stdio.h>
int fact(int a){
    int factorial = 1;
    for (int i = a ;i>0; i--){
        factorial = factorial * i;
    }

    return factorial;

}

int combination(int n, int r){
int ncr = fact(n) / (fact(n-r) *  fact(r));

}

int main(){

    int n = 6;

    int r = 3;




int ncr = combination(n,r);

printf("%d", ncr);




    return 0;
}