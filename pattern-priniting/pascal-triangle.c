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

for(int i = 1; i<=n; i++){

    for(int k = 1; k<=i; k++){
        printf(" ");

    }
   

   
    
    for(int j = 0; j<=i; j++){
        int icj = combination(i,j);
        printf("%d", icj);
    }


    
    
    printf("\n");
}






    return 0;
}