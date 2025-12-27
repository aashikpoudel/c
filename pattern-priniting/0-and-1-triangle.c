#include<stdio.h>
int main(){
// int rows; 
// printf("Enter a no of rows;");
// scanf("%d", &rows);
// int a; 

// for(int i = 1; i<=rows; i++){
//     if(i%2 != 0){
//         a=1;
//     }
// else{
//     a=0;
// }

//     for(int j =1; j<=i; j++ ){
// printf("%d", a);
// if(a == 0){
//     a = 1;

// }
       
// else{
//     a =0;
// }
//     }

//     printf("\n");
// }

int rows; 
printf("Enter a no of rows;");
scanf("%d", &rows);
int a; 

for(int i = 1; i<=rows; i++){


    for(int j =1; j<=i; j++ ){

        if( (i + j) % 2 == 0){
            printf("1");

        }

        else{
            printf("0");
        }



}
printf("\n");

}

    return 0;

}