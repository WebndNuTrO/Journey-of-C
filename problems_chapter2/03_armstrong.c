#include <stdio.h>

int main(){
    int n,org;
    printf("enter number to check given number is armstrong or not:\n");
    scanf("%d",&n);
    org=n;
    if(n>0 && n<=99){
        printf("Enter atleast three digit number to check for armstrong");
    }
    else if(n>99 && n<=999){
        int digit3=n%10;//eg:153%10 it returns 3 because it is the remainder 153/10 is 150 -153 is 3 
        n=n/10;//here we remove last digit to by using int we remove decimal so 153/10 is 15.3 so 3 is removed 
        int digit2=n%10;
        n=n/10;
        int digit1=n%10;
        int sum=(digit1*digit1*digit1)+(digit2*digit2*digit2)+(digit3*digit3*digit3);
        if(sum==org){
            printf("The given number %d is an armstrong number where %d^3 + %d^3 + %d^3 = %d",org,digit1,digit2,digit3,sum);
        }
        else{
            printf("The given number is not an armstrong number as sum total becomes %d when calcualted",sum);
        }
    }
    else if(n>999 && n<=9999){
       int digit4=n%10;
        n=n/10;
        int digit3=n%10;
        n=n/10;
        int digit2=n%10;
        n=n/10;
        int digit1=n%10;
        int sum=(digit1*digit1*digit1*digit1)+(digit2*digit2*digit2*digit2)+(digit3*digit3*digit3*digit3)+(digit4*digit4*digit4*digit4);
        if(sum==org){
            printf("The given number %d is an armstrong number where %d^4 + %d^4 + %d^4 + %d^4= %d",org,digit1,digit2,digit3,digit4,sum);
        }
        else{
            printf("The given number is not an armstrong number as sum total becomes %d when calcualted",sum);
        }
    }
    else{
        printf("Invalid number or you have used other than number, just put above 3 digits or below 5 digits to find armstrong!!\n");
    }

    return 0;
}