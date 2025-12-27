#include<stdio.h>
int main(){
int num,digit;
printf("Enter a number");
scanf("%d",&num);

for(int i=1;i<=100;i++){


if(i%num==0){
    printf("%d\n",i);

}

}
    return 0;
}