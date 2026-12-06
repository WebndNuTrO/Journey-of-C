#include <stdio.h>

int main(){
    int number1,number2,number3,number4;
    printf("Enter first number:\n");
    if(scanf("%d",&number1)==1){


    printf("Enter second number:\n");
    if(scanf("%d",&number2)==1){

    
    printf("Enter third number:\n");
    if(scanf("%d",&number3)==1){

    
    printf("Enter fourth number:\n");
    if(scanf("%d",&number4)==1){

    
    if(number1>number2 && number1>number3 && number1>number4)
    {
        printf("The greatest number is %d\n",number1);
    }
    else if(number2>number1 && number2>number3 && number2>number4)
    {
         printf("The greatest number is %d\n",number2);
    }
    else if(number3>number1 && number3>number2 && number3>number4)
    {
         printf("The greatest number is %d\n",number3);
    }
    else if(number4>number1 && number4>number2 && number4>number3)
    {
         printf("The greatest number is %d\n",number4);
    }
    }
}
    }
}
    else{
        printf("Invalid input please enter valid number\n");
    }
    return 0;
}