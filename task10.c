#include <stdio.h>
#include <string.h>
int main(){
    int pizza_size;
    int pizza_no;
    int pizza_number;
    float total_cost=0;
    int crust;
    int crust_cost = 0;
    char xtra_cheese[10];
    float cheese_cost=0;
    int time;
    char student_ID[10];
    int student_discount =0;
    int choice;
    int delivery;
    int discount;
    int free_item=0;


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



    printf("each pizza cost 8$\n");
    printf("How many pizza do you want to order: ");
    scanf("%d",&pizza_no);
    getchar();
    if (pizza_no <= 0){
        printf("invalid number");
    }else if (pizza_no > 1){
        printf("check multi deal");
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

    }else{
        printf("you ordered one pizza\nyour total = 8$\n");
        total_cost=total_cost+8;
    }



    printf("1.regular Crust = 0$\n2.thin crust = 1$\n3.stuffed crust = 2$\nenter your choice 1-3: ");
    scanf("%d",&crust);
    getchar();
    if (crust == 1){
        printf("regular crust added\n");
    }else if (crust == 2){
        crust_cost = crust_cost+1;
        total_cost=total_cost+crust_cost;
        printf("thin crust added\n");
    }else if (crust == 3){
        crust_cost = crust_cost+2;
        total_cost=total_cost+crust_cost;
        printf("stuffed crust added\n");
    }else{
        printf("enter choice 1-3\n");
    }



    printf("Do you want extra cheese:\ntype: yes or no: ");
    scanf("%s",&xtra_cheese);
    getchar();
    if (strcmp(xtra_cheese,"yes")==0){
        printf("extra cheese added\n");
        cheese_cost= cheese_cost+1.5;
        total_cost=total_cost+cheese_cost;
    }else if(strcmp(xtra_cheese,"no")==0){
        printf("no extra cheese added\n");
    }else{
        printf("enter yes or no in lowercase\n");
    }


    printf("enter current time only hours from 0-23: ");
    scanf("%d",&time);
    if (time<0 && time>23){
        printf("enter time from 0-23");
    }else if (time >=11 && time<=14){
        printf("you are eligible for 10 percent discount\n");
        discount = total_cost*0.1;
        total_cost=total_cost-discount;
    }


    printf("Do you have student id\nenter yes or no in lowercase: ");
    scanf("%s",&student_ID);
    getchar();
    if (strcmp(student_ID,"yes")==0){
        printf("you got 2$ waved\n");
        total_cost=total_cost-2;
    }else if (strcmp(student_ID,"no")==0){
        printf("not eligible for discount\n");
    }else{
        printf("type yes or no in lower case\n");
    }
    
    if (pizza_number == 3 && crust==3){
        printf("you got a free garlic bread");
        free_item=free_item+1;
    }



    printf("1.Pickup\n2.delivery\nenter your choice (1-2): ");
    scanf("%d",&choice);
    if (choice == 1){
        printf("waiting for you to pickup\n");
    }else if (choice ==2){
        printf("your order will be on your way in 10mins\n");
        total_cost = total_cost+3;

    }else{
        printf("enter (1-2)\n");
    }

    printf("total amount: %f$",total_cost);
    printf("free garlic bread: %d",free_item);
    return 0;
}
