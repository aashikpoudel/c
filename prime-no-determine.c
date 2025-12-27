#include<stdio.h>
int main() {
int num = 13,count=0;
for (int i = 11; i<num; i++){
 if(num%i==0){

count=count+1;

 }

}
if(count==0){
    printf("The number is prime number");

}

else {
    printf("The number isnot a prime number");
}
    return 0;
}