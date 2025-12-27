// #include<stdio.h>
// int main(){
// int n=4;

// for(int i = 1; i<=n; i++){
// for ( int j=1; j<=(n-1); j++){
//     printf("#");
// }

// for(int k =1; k<=i; k++){
//     printf("*");
// }

// printf("\n");
// }


    

//     return 0;
// }


#include<stdio.h>
int main(){
    int n = 4;

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n - i; j++){
            printf(" ");
        }

        for(int k = 1; k <= i; k++){
            printf("*");
        }

        printf("\n");
    }

    return 0;
}

