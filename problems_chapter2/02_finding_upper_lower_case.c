#include <stdio.h>

int main(){
    char ipt;
    printf("Enter a single character to check if the given is upper case or lower case: \n");
    scanf("%c",&ipt);
    if(ipt>='a' && ipt<='z')
    {
        printf("Your given character : \" %c \" is lower case\n",ipt);
    }
    else if(ipt>='A' && ipt<='Z')
    {
        printf("Your given character :\" %c \" is Upper Case\n",ipt);
    }else{
        printf("You have entered invalid character please enter between (A-Z or a-z): \n");

    }
    return 0;
}

//reference for why we used a and z all things :https://en.cppreference.com/c/language/ascii