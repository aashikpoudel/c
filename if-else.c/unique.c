#include<stdio.h>
int main(){
int number = 1234,a,b,c,d,e,remainder;
int digita,digitb,digitc,digitd,digite;
int count = 0;
//a=b=c=d=e=number;





while(number!=0){
    remainder = number % 10;

    count = count +1;
    number = number/10;
    
    
    if(count==1){
        a =remainder;
    }

 if(count==2){
        b =remainder;
    }

 if(count==3){
        c =remainder;
    }
 if(count==4){
        d = remainder;
 }


}





/*while( number!=0){

    digita = number % 10;
    count = count + 1;
    printf("%d\n",digita);
    if(count = 1){
        break;
        
    }
    
}
     a = number/10;       
while( a!=0){
    digitb = a % 10;
    count = count + 1;
    printf("%d\n",digitb);
    if(count = 1){
        break;
        
    }
    
}

b = a/10;

while( b!=0){
    digitc = b % 10;
    count = count + 1;
    printf("%d\n",digitc);
    if(count = 1){
        break;
        
    }
    
}

c = b/10;

while( c!=0){
    digitd = c % 10;
    count = count + 1;
   printf("%d\n",digitd);
    if(count = 1){
        break;
        
    }
    
}

if(digita==digitb==digitc==digitd){
    printf("unique number is 1");
}

else if((digita!=digitb)&&(digitb!=digitc)&&(digitc!=digitd)){
    printf("Unique number is 4");
}
else {
    printf("No");
}
*/


    return 0;
 }