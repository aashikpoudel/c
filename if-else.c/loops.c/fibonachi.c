#include<stdio.h>
int main(){
int n;
printf("Enter a number:");
scanf("%d", &n);
if(n==2){
    printf("1");
    return 0;
}
int a=0;
int b=1;
int sum=0;


for(int i=1; i<=n-2 ; i++){
    sum = a+b;
    a=b;
    b=sum;

}

printf("%d", sum);
    return 0;


}