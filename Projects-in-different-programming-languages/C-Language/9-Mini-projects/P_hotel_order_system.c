#include <stdio.h>

void Display_menu()
{
    printf("\n---Items List---\n");
    printf("1.Pizza     price: 1200\n");
    printf("2.Burger    price: 350\n");
    printf("3.Shawarma  price: 200\n");
    printf("4.Sandwich  price: 150\n");
    printf("5.Pasta     price: 750\n");
    printf("6.Fried Chicken     price: 450\n");
    printf("7.Fries     price: 250\n");
    printf("8.Shake or Cold drink   price: 100\n");
}

int taking_order(int choice)
{

    int price;
    switch (choice)
    {
    case 1:
        printf("You odered Pizza    price: 1200\n");
        price = 1200;
        break;

    case 2:
        printf("You ordered Burger  price: 350\n");
        price = 350;
        break;

    case 3:
        printf("You ordered Shawarma    price: 200\n");
        price = 200;
        break;
    case 4:
        printf("You ordered Sandwich    price: 150\n");
        price = 150;
        break;
    case 5:
        printf("You ordered Pasta   price: 750\n");
        price = 750;
        break;
    case 6:
        printf("You ordered Fried chicken   price: 450\n");
        price = 450;
        break;
    case 7:
        printf("You ordered Fries   price: 250\n");
        price = 250;
        break;
    case 8:
        printf("You ordered Shake or Cold drink    price: 100\n");
        price = 100;
        break;
    default:
        printf("Entered invalid input\n");
        break;
    }
    return price;
}

int calculate_bill(int price, int quantity)
{
    int bill_calculation;
    bill_calculation = price * quantity;
    return bill_calculation;
}

int applying_sst(int price, int quantity)
{
    int tax_added = (price * quantity) * 0.08;
    return tax_added;
}

int final_bill(int price, int quantity)
{
    int price_with_tax = (price * quantity) + (price * quantity) * 0.08;
    return price_with_tax;
}

int main()
{

    printf("Restaurant POS — Menu and Order Total\n");
    Display_menu();
    int choice;
    printf("Enter items number: ");
    scanf("%d", &choice);
    taking_order(choice);
    int y= taking_order(choice);
    char additional_order;
        printf("\nWould you like to order something more(y/n): ");
        scanf(" %c", &additional_order);

        int how_much;
    printf("\nHow much items you want to order more: ");
    scanf("%d", &how_much);

    

    int count=0, total=0;
    for (int i = 0; i < how_much; i++)
    {
        if (additional_order == 'y' || additional_order == 'Y')
        {
            printf("Which item would you like to order further: ");
            Display_menu();
            int choice2;
            printf("\nEnter items number: ");
            scanf("%d", &choice2);
            int single_item_price= taking_order(choice2);
            count+=i;
            total= total+ single_item_price;
        }
    }
    int final_total= total+y;
    int final_count= count+1;

    int Without_sst_bill= calculate_bill(final_total, final_count);

    int sst_additional= applying_sst(final_total, final_count);

    int with_sst_bill= final_bill(final_total, final_count);

    printf("\nYour bill without tax: %d\n", Without_sst_bill);
    printf("The tax applied: %d\n", sst_additional);
    printf("Your bill with tax: %d\n", with_sst_bill);
    return 0;
}