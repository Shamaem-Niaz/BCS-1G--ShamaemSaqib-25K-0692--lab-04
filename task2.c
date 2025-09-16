#include <stdio.h>
int main(){
    int pizza_no;
    printf("each small pizza cost 8$\n");
    printf("How many pizza do you want to order: ");
    scanf("%d",&pizza_no);
    getchar();
    if (pizza_no <= 0){
        printf("invalid number");
    }else if (pizza_no > 1){
        printf("check multi deal");
    }else{
        printf("you ordered one pizza\nyour total = 8$");
    }
}