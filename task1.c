#include <stdio.h>
int main(){
    int pizza_size;
    printf("1.small\n2.medium\n3.large pizza\nEnter your pizza size (1-3): ");
    scanf("%d",&pizza_size);
    getchar();
    if (pizza_size ==1){
        printf("small pizza ordered ");
    }else if (pizza_size == 2){
        printf("medium pizza ordered");
    }else if (pizza_size == 3){
        printf("large pizza orederd");
    }else{
        printf("only small,medium and large available (1-3)");
    }
}