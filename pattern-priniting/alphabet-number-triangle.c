#include<stdio.h>
int main(){
int rows = 5;

for(int i =1; i<=rows; i++){


    if( i%2==0){
int a = 1;
    for(int j=1; j<=i; j++){
        int d = a+64;
char ch = (char)d;
        printf("%c", d);
        a++;

    }

    printf("\n");
}

else if(i%2 != 0){

    for(int j = 1; j<=i; j++){

        printf("%d", j);
    }
    printf("\n");
}
}








    return 0;
}