#include<stdio.h>
int main() {
int number=5;
    // printf("Enter a number=");
    // scanf("%d",&number);
    
    int total=1;
    
    for ( int i=number;   i>0;   i--){
        
        total = total*i;
        
    }
    
    printf("%d\n",total);
    
    

    return 0;
}