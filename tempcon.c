#include<stdio.h>
int main(){
      
    // TEMPERATURE CONVERSION PROGRAM

    char choice = 0;
    float celsius = 0.0f;
    float fahrenheit = 0.0f;

    printf("Temperature Conversion Program\n");

    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Enter your choice(C/c or F/f):");
    scanf("%c", &choice);

    if(choice == 'C' || choice == 'c'){
        // C TO F
        printf("Enter the temperature in Celsius: ");
        scanf("%f", &celsius);
        fahrenheit = (celsius * 9/5) + 32;
        printf("The temperature in Fahrenheit is: %f\n", fahrenheit);
    }
    else if(choice == 'F' || choice == 'f'){
        // F TO C
        printf("Enter the temperature in Fahrenheit: ");
        scanf("%f", &fahrenheit);
        celsius = (fahrenheit - 32) * 5/9;
        printf("The temperature in Celsius is: %f\n", celsius);
    }
    else{
        printf("Invalid choice! Please enter C or F\n");
    }
    return 0;
}