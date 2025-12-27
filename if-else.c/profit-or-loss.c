#include<stdio.h>
int main(){
int cp=200;
int sp= 200;

if(cp>sp){
    printf("The loss made is : %d\n",cp-sp);
}
else if(sp>cp){
    printf("The profit made is : %d",sp-cp);
}

else{
    printf("No profit or loss");
}
    return 0;
}