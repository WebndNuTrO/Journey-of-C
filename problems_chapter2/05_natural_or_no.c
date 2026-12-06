#include <stdio.h>

int main(){
    int n;
    printf("Enter number to check if it is natural number or not:\n");
    if(scanf("%d",&n)==1){
    if(n>0 && n<9999999){
        printf("Given number is natural number!!");
    }
    else if(n==0){
        printf("Zero is not an Natural number");
    }
    else if(n<0){
        printf("Given number is not an natural number it is negative number");
    }
}
    else{
        printf("Invalid input please enter correct number");
    }
    return 0;
}