#include<stdio.h>
#include<math.h>
int main(){
int number= 1011;
int remainder;
int remaind;
int count=0;
int sum=0;
int a;
a=number;



while(number!=0){
    remainder= number%10;
    count = count+1;
    number=number/10;

}

for(int i = 0; i<count; i++){
remaind= a%10;
sum=sum+ (remaind*pow(2,i));
a=a/10;


}
printf("%d ",sum);


    return 0; 
}