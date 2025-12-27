#include<stdio.h>
int main(){
    int sum;
    int difference;
    int multiplication;
    int division;
    
    
    int n1;
    printf("Enter a first number:");
    scanf("%d\n", &n1);
    
    
    char ch;
    printf("Enter a syntax:");
    scanf("%c\n",&ch);
    
    
    
    
    
    int n2;
printf("Enter a second number:");
scanf("%d", &n2);


if(ch== '+'){
    sum = n1+n2;
printf("%d", sum);
}
else if(ch == '-'){
    difference = n1-n2;
    printf("%d", difference);
}
else if(ch == '*'){
    multiplication = n1*n2;
    printf("%d", multiplication);
}
else if(ch == '-'){
    division = n1/n2;
    printf("%d", division);
}

return 0;

}