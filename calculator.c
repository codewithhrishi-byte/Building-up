#include<stdio.h>
int main(){

    //CALCULATOR PROGRAM

    char operator = '\0';
    double num1 = 0.0;
    double num2 = 0.0;
    double result = 0.0;

    printf("Enter the first number: ");
    scanf("%lf", &num1);

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &operator);

    printf("Enter the second number: ");
    scanf("%lf", &num2);

    switch(operator) {

        case '+':
            result  = num1 + num2;
            break;

            case '-':
            result  = num1 - num2;
            break;

            case '*':
            result  = num1 * num2;
            break;

            case '/':
            if(num2 != 0.0){
                result  = num1 / num2;
            }
            else{
                printf("Error! Division by zero.\n");
                return 1;
            }
            break;

            default: 
            printf("Error! Operator is not correct\n");

    }

    printf("RESULT = %.2lf\n", result);

    return 0;
}