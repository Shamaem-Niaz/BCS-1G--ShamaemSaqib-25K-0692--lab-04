#include <stdio.h>
int main(){
    int pizza_number;
    float total_cost=0;
    printf("1 pizzas cost 8$, 2 pizzas cost 15$ and 3 pizzas cost 21$\nenter your number of pizzas: ");
    scanf("%d",&pizza_number);
    getchar();
    if (pizza_number == 1){
        printf("you ordered 1 pizza\nCost = 8$");
        total_cost = total_cost+8;
    }else if(pizza_number == 2){
        printf("you ordered 2 pizza's\nCost = 15$");
        total_cost = total_cost+15;
    }else if (pizza_number == 3){
        printf("you ordered 3 pizza's\nCost = 21$");
        total_cost = total_cost+21;
    }else{
        printf("enter in range 1-3");
    }
}