#include<stdio.h>

int prime(int a){
    int count = 0;
for(int i = 2; i<=a; i++){
    if(a % i == 0){
        count = count + 1;

    }
}

if(count == 1){
    return 1;
}
else{
    return 0;
}
}
int main(){

    int number = 8;

    int result = prime(number);

    if(result == 1){
        printf("prime");
    }
    else{

        printf("not prime");
    }



    return 0 ;
}