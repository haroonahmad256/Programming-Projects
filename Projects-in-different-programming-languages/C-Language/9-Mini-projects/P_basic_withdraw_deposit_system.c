#include <stdio.h>
#include <stdbool.h>
#include <string.h>
bool validateWithdrawal(int amount, int balance){
    printf("Amount entered: %d\n", amount);
    bool check= true;
    if (amount>balance) {
        check= false;
    }
    if (amount%500!=0){
        check = false;
    }
    if (amount>20000){
        check= false;
    }
    return check;
}

void response_to_user(int amount, int balance){

    if (amount>balance){
        printf("Your entered amount is exceeding your balance");
    }

    if (amount%500!=0){
        printf("Please enter valid amount( Multiple of 500 )");
    }
    if(amount>20000)
    {
        printf("Your amount is exceeding daily limit");
    }
    if(amount<=20000 && amount<balance && amount%500==0){
        printf("Please wait! Your amount is being processed");
    }
}

int main(){
    int amount, balance=10000;
    printf("Please enter the amount you want to withdraw: ");
    scanf("%d", &amount);
    
    bool x= validateWithdrawal(amount, balance);
    printf("Is user input valid?(1,0): %d \n", x);
    response_to_user(amount, balance);

}
