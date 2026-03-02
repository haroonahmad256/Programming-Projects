#include <stdio.h>

int calculateFine(int daysLate){
    int fine_to_pay;
    if (daysLate<=5){
        fine_to_pay= daysLate*10;
    }
    else if(daysLate<=10){
        fine_to_pay= daysLate*20;
    }
    else if(30>=daysLate>10 )
    {
        fine_to_pay= daysLate*50;
    }
    return fine_to_pay;
}

void book_lost_condition(int dayslate){
    if (dayslate>30){
        printf("The book is lost and you have to pay total cost of it!");
    }
}

int main(){
    int days_late;
    printf("How many days are late to diliver book: ");
    scanf("%d", &days_late);
    int x= calculateFine(days_late);
    if(days_late<=30){
        printf("Fine for late dilivery: %d\n", x);
    }
    else{
        book_lost_condition(days_late);
    }
}
