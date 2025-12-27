#include<stdio.h>
#include<math.h>
int main(){
int number = 153,a=0, count=0,remainder;
int b;
b=number;
int c;
c=number;
while( number!=0 ){
     remainder=number%10;
    count=count+1;
    number=number/10;
    
}


while( b!=0){
    remainder = b%10;
    b=b/10;
    a = a + pow(remainder,count);
    
}

if(a == c){
    printf("The number is a armstong number");
}
else { 
    printf("The number is not a armstong number");
}

    return 0;
}