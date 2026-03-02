#include <stdio.h>
void invoice(){

    printf("Car Rents bill\n");
    printf("Types of cars: \n");
    printf("1. Economy\tRs.3000\n");
    printf("2. Standard\tRs.6000\n");
    printf("3. Luxury\tRs.10000\n");
    printf("500 insurance per day and 5 percent extra service charges\n");

}

void daily_rate_cars(int car_type){

    int number_of_days;
    printf("Enter number of days: ");
    scanf("%d", &number_of_days);

    int car_type_fee;
    switch (car_type)
    {
        case 1:
            car_type_fee= 3000;
            break;
        
        case 2:
            car_type_fee= 6000;
            break;

        case 3:
            car_type_fee= 10000;
            break;

        default:
            printf("Invalid input! ");
            break;
    }

    int insurance=500;
    int tax;
    int final_bill;
    insurance= insurance*number_of_days;
    int bill_with_insurance= insurance+car_type_fee;
    
    tax= bill_with_insurance*0.05;
    final_bill= tax+ bill_with_insurance;

    printf("--------------------");
    printf("Your total bill is %d", final_bill);
    printf("--------------------");
}


int main(){
    invoice();
    int car_type;
    printf("Enter your car type(1-3): ");
    scanf("%d", &car_type);
    daily_rate_cars(car_type);

}