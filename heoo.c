#include<stdio.h>
int main() {

     int number;
     printf("Enter a number=");
     scanf("%d",&number);
// if((number%3)!=0) {
//     printf("Invalid number");
// }
// else {
//     for (int i=1; i<=(number/3);i++) {

//         printf("%d\n",3*i);
//     }

for (int i = 3; i <= number; i += 3)
     printf("%d\n", i);










    return 0;

}