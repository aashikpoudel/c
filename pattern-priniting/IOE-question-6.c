#include<stdio.h>
#include<math.h>
int main(){
int number = 3;
int sum = 0;
int b = number;


for(int i = 1; i<=number; i++){


    for(int j = b  ; j>0; j-- ){
        sum = sum + j;

    }
b = b -1;
    
}
printf("%d", sum);



    return 0;
}