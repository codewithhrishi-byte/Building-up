#include <stdio.h>
#include <math.h>    
int main(){

    double principal = 0.0;
    double rate = 0.0;
    double time = 0.0;
    double simple_interest = 0.0;
    double compound_interest = 0.0;

    printf("Enter the principal amount:");
    scanf("%lf", &principal);

    printf("Enter the rate of interest:");
    scanf("%lf", &rate);

    printf("Enter the time in years:");
    scanf("%lf", &time);

    simple_interest = (principal * rate * time) / 100;

    printf("The simple interest is: %lf", simple_interest);
    
    compound_interest = principal * pow(1 + rate / 100, time) - principal;
    printf("The compound interest is: %lf", compound_interest);

    return 0;
}