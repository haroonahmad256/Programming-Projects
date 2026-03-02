#include <stdio.h>
int Gross_total(int price, int quantity){
    // printf("Price item: %d\n", price);
    // printf("Item quantity: %d", quantity);
    int gross;
    gross= price*quantity;
    return gross;
}

int tax_calculation(int price, int quantity){
    int tax;
    tax= (price*quantity)*0.05;
    return tax;

}

int final_bill_calculation(int price, int quantity){
    int tax, price_with_tax;
    tax= (price*quantity)*0.05;
    price_with_tax= (price*quantity)+tax;
    return price_with_tax;
}

int main(){
    int price, quantiy;
    printf("Enter item price: ");
    scanf("%d", &price);
    printf("Enter item quantity: ");
    scanf("%d", &quantiy);
    int x= Gross_total(price, quantiy);
    int y= tax_calculation(price, quantiy);
    int z= final_bill_calculation(price, quantiy);
    printf("The gross total of items: %d\n", x);
    printf("The tax on items: %d\n", y);
    printf("The final rate of items: %d\n", z);
    return 0;
}
