#include<stdio.h>
int mini(int a , int b){
if(a<b){
    return a;
}
else{
    return b;
}


}
int main(){

int result = mini(4,-1);
printf("%d", result);




    return 0;
}