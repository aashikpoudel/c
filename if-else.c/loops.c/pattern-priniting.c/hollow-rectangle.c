#include<stdio.h>
int main(){
int rows=4;
printf("Enter a no of rows:");
scanf("%d", &rows);

int column=6;
printf("Enter a no of column:");
scanf("%d", &column);


for(int i = 1; i<=rows; i++){

for( int j = 1; j<=column; j++){

    if( i==1 || j == 1){
        
        printf("*");
    }
    else if(i==rows || j== column) {
        printf("*");
    }
    else{
        printf(" ");
    }
}
printf("\n");

}




    return 0;
}