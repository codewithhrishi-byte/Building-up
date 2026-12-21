#include<stdio.h>
int main(){
    int pin, amount;
    float balance = 10000.0;

    printf("Enter your PIN: ");
    scanf("%d", &pin);

    
    if(pin == 1234) {
        printf("Enter amount to withdraw: ");
        scanf("%d", &amount);
    }
        else{
            printf("Incorrect PIN. Access denied.GET LOST CHUD!!");
            return 1;
        }
    
    if (amount % 100 == 0){
    }
    else {
        printf("Invalid amount. Please enter a multiple of 100.");
        return 2;
    }

        
    if (amount > balance){
        printf("INSUFFICIENT BALANCE\n");
        printf("Your current balance is: %.2f", balance);
    }
    else {
        balance -= amount;
        printf("Withdrawal successful. Your new balance is: %.2f", balance);
    }

    return 0;
    }
