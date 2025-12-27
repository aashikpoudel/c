#include<stdio.h>
int main(){

int number=4342234,remainder,count=0;

while(number!=0){
number=number/10;
count=count+1;

}
printf("Total no of digits in %d is %d",number,count);





    return 0;
}