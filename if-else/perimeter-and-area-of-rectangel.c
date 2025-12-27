#include<stdio.h>
int main(){

int perimeter;
int area;
int length = 10;
int breadth = 8;

perimeter = 2*(length + breadth);
area = length*breadth;

if(area>perimeter){
    printf("The area is greater than perimeter by:%d\n", area-perimeter);
}
else if(perimeter>area){
    printf("The perimeter is greater than area by: %d\n",perimeter - area);
}
else {
    printf("The area and perimeter are equal and that is :%d", perimeter);
}
    return 0;
}