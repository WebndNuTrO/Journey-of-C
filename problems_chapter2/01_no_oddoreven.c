#include <stdio.h>

int main(){
    int n;
    printf("Enter a number to check if the number is odd or even:\n");
    scanf("%d",&n);
    if(n>0){
        printf("Positive number\n\n");
        if(n%2==0){
            printf("Your given number %d is Even number\n",n);

    }
    else if(n%2!=0)
    {
        printf("Your given number %d is odd number\n",n);
    }
}
    else{
        printf("Given number is negative or invalid number please enter valid number!!");
    }
    return 0;
}