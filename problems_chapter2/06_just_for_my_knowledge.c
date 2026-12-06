#include <stdio.h>

int main(){
    int a=10;
    if(a=11){
        printf("it is 11\n");
    }
    else{
        printf("it is not 11\n");
    }
    return 0;
}
/*
here the out put comes as "it is 11" as we have assigned a =11 we did not use == and c language usually replaces saying ok it is said a =11 so it replaces a from 10 to 11
*/