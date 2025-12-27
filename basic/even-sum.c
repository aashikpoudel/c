#include<stdio.h>
int main(){
 
int num= 5, a=0;


for( int i =2 ; i<=num; i++){
if( i%2==0){
    a=a+i;
}

}

printf("%d",a);

}