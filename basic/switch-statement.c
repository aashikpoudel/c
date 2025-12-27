#include<stdio.h>
int main(){


    int number;
    printf("Enter a number=");
    scanf("%d",&number);

    switch (number) {
        case 1:
        printf("Spring");
        break;

        case 2:
        printf("Summer");
        break;

        case 3:
        printf("Autumn");
        break;

        case 4:
        printf("Winter");
        break;

        default :
        printf("Invalid number");
        

    }







    return 0;

}