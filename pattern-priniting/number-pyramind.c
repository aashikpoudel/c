#include<stdio.h>
int main(){

// int rows = 5;
// int a = 3; 

// for(int i = 1; i<=rows; i++){


//     for (int j=1; j<=rows-i; j++){
//         printf(" ");
//     }

//     for(int k = 1; k<=i; k++){
//         printf("%d",k);
//     }

//     if(i==1){

//         for(int l=1; l<=i; l++){
//             printf(" ");
//         }
//     }
//     else{
//         for(int l=1; l<=i-1; l++){
//             printf("%d", a);
//             a++;
//         }
//     }
//     printf("\n");
// }






int rows = 5; 
int a=1;


for(int i = 1; i<=rows; i++){


    for(int j =1; j<=rows -i; j++){
        printf(" ");
    }
    for(int k =1; k<=a; k++){
        printf("%d", k);

    }
    a=a+2;
    printf("\n");
}
    




    return 0; 
}