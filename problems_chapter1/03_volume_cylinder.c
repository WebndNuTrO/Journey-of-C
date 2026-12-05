#include <stdio.h>

int main(){
    int r;
    int height;
    printf("Enter area of radius: \n");
    scanf("%d",&r);
    printf("Enter height of cylinder: \n");
    scanf("%d",&height);
    printf("The volume of cylinder for radius %d and height %d is %f",r,height,3.14*r*r*height);
    return 0;
}