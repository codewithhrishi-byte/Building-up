    #include <stdio.h>
#include <string.h>
int main(){

    // SHOPPING CART PROGRAM

    char item[50] = "";
    float price = 0.0f; 
    int quantity = 0;
    char currency = '$';
    char choice = 'y';
    char choice2 = 'n';
    char buffer[10];
    float total = 0.0f;

    printf("What item would you like to purchase?");
    fgets(item, sizeof(item), stdin);
    item[strlen(item) - 1] = '\0'; 
    
    // Remove the newline character from the input string
    
    printf("What is the price of each item?");
    scanf("%f", &price);
    
    printf("How many items would you like to purchase?");
    scanf("%d", &quantity);

    total = price * quantity;

    // %s is used to print a string or item name, %d is used to print an integer, and %.2f is used to print a float with 2 decimal places.

    printf("You have purchased %d %s at a price of %.2f each.\n", quantity, item, price);
    printf("%c%.2f", currency, total);
    printf("Thank you for shopping with us!\n");
    return 0;
}