#include<stdio.h>

int main(){

    // WEIGHT CONVERSION PROGRAM

    int choice = 0;
    float pounds = 0.0f;
    float kilograms = 0.0f;

    printf("Weight Conversion Program\n");
    printf("1. Pounds to Kilograms\n");
    printf("2. Kilograms to Pounds\n");
    printf("Enter your choice(1 or 2):");
    scanf("%d", &choice);

    if(choice == 1){
        //POUNDA TO KILO
        printf("Enter the weight in pounds: ");
        scanf("%f", &pounds);
        kilograms = pounds / 2.20462;
        printf("%.2f pounds is equal to %.2f kilograms\n", pounds , kilograms);
    }
    
    else if(choice == 2){
        // kilograms to pounds 
        printf("Enter the weight in kilograms: ");
         scanf("%f", &kilograms);
        pounds = kilograms * 2.20462;
        printf("%.2f kilograms is equal to %.2f pounds\n" , kilograms , pounds);
    }
    
    else{
        printf("Invalid choice! Please enter 1 or 2\n");
    }


    return 0;
}