#include<stdio.h>
int main(){
int number=5;
int total=1;
//printf("Enter a number=");
//scanf("%d",&number);

for(int i=number;   i>0;   i--){

    total=total*i;


}
 printf("%d",total);
    return 0;
}