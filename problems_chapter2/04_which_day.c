#include <stdio.h>

int main(){
    int choice;
    printf("Enter between (1-7) to find which is the day:\n");
    scanf("%d", &choice);
    switch(choice){
        case 1:
        printf("As you chose 1 it is Monday!!");
        break;
        case 2:
        printf("As you chose 2 it is Tuesday!!");
        break;
        case 3:
        printf("As you chose 3it is Wednesday!!");
        break;
        case 4:
        printf("As you chose 4 it is Thursday!!");
        break;
        case 5:
        printf("As you chose 5 it is Friday!!");
        break;
        case 6:
        printf("As you chose 6 it is Saturday!!");
        break;
        case 7:
        printf("As you chose 7 it is Sunday!!");
        break;
        default:
        printf("Invalid choice,Choose between 1 to 7!!");
    }
    return 0;
}