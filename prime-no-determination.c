#include<stdio.h>
int main(){
// wrong code
int number,count=0;
printf("Enter a number=");
scanf("%d",&number);
  for( int i=1;i<=number;i++ ) {
    if (number%i==0){
        count++;
    }
}

    if(count==2){
        printf("Prime number");
    }
  
else {
    printf("composite number");
}


return 0;
}