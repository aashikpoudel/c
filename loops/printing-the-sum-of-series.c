#include<stdio.h>
int main(){

int number;
printf("Enter  a number:");
scanf("%d",&number);
int sum;
// int sum=0;


// for(int i =1; i<=number ; i++){   
// if( i%2 ==0 ){
//     sum = sum - i;

// }
// else if(i%2!=0){

//     sum = sum+i;
// }


// }

// printf("%d", sum);

if(number%2 ==0){
    sum = -number/2;
}

else if(number%2 != 0){
    sum = -number/2 + number;
}
printf("%d", sum);
    return 0;

}