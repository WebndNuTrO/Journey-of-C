#include <stdio.h>

int main(){
    int celcius;
    printf("Enter celcius to be converted: \n");
    scanf("%d",&celcius);
    float f=((9.0/5.0)*celcius)+32;
    printf("The celcius of %d when converted to Fahrenheit is: %f degree",celcius,f);
    return 0;
}