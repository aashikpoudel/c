#include<stdio.h>
#include<math.h>
int main(){

    int number = 3; 
    int a= 0;
  int sum = 0;


    
    for(int i=1; i<=number; i++){
        a =   (a*10+1);
            sum = sum + a;
    }
printf("%d", sum);







    return 0;
}