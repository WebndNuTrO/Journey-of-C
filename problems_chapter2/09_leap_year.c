#include <stdio.h>

int main(){
    int year;
    printf("Enter a year to find if a year is leap year or not:\n");
    scanf("%d",&year);
    if((year%400==0 && year%100!=0) || year%4==0){
        printf("The year: \" %d \" is a leap year!!\n",year);
    }
    else{
        printf("The year: \" %d \" is not a leap year!!\n",year);
    }
    return 0;
}

/* 
Leap year formula explaination:
*Rules to identify a leap year*
There are 3 rules:
1. If a year is divisible by 400, it is a leap year.
2. If a year is divisible by 100, it is NOT a leap year (unless it is divisible by 400).
3. If a year is divisible by 4, it is a leap year.
*/