#include<stdio.h>

int fact (int a){

    
    int factorial = 1;
    for(int i = a; i>0; i--){
        factorial = factorial  * i;
        
    }

    return factorial;

}
int main(){

    
    int result= fact(10) - fact(6) - fact(2);
    printf("%d", result);





    return 0;
}