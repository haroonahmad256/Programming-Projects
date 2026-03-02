#include <stdio.h>

int dilivery_cost(int weight, int distance, int dilivery_type){
    int base_cost, cost_per_kg, cost_per_km,total_cost;
    base_cost= 100;
    cost_per_kg= 50;
    cost_per_km= 1;
    
    switch (dilivery_type)
    {
    case 1:
        printf("500 extra charges for express type dilivery\n");
        total_cost= base_cost+ (cost_per_kg* weight)+ (cost_per_km*distance)+500;
        break;
    
    case 2:
        printf("Your dilivery type is standard\n");
        total_cost= base_cost+ (cost_per_kg* weight)+ (cost_per_km*distance);
        break;
    default:
        printf("Invalid input");
        break;
    }

    return total_cost;
}

int main(){
    int itemweight, itemdistance, diliverytype;
    printf("Enter weight of item to diliver: ");
    scanf("%d", &itemweight);
    printf("Enter the distance of dilivery point: ");
    scanf("%d", &itemdistance);
    printf("Enter type of dilivery(express(1) or standard(2)): ");
    scanf("%d", &diliverytype);
    int x= dilivery_cost(itemweight, itemdistance, diliverytype);
    printf("The total cost to diliver: %d\n", x);
    return 0;
}
