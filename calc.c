#include<stdio.h>
int main(){
    int a, b, choice;
    
    printf("ENTER THE TWO NUMBERS:");
    
    if(scanf("%d %d", &a, &b)){

    }
    else {
        printf("INVALID INPUT.Please enter only numbers!");
        return 1;
    }


    printf("1. ADDITION\n");
    printf("2. SUBTRACTION\n");
    printf("3. MULTIPLICATION\n");
    printf("4. DIVISION\n");

    printf("Enter your choice of operation:");
    scanf("%d", &choice);
    

    switch (choice)
    {
        case 1:
               printf("Result = %d", a + b);
               break;
        
        case 2:
               printf("Result = %d", a - b);
               break;
               
        case 3:
               printf("Result = %d", a * b);
               break;
               
        case 4:
               if (b != 0)
               printf("Result = %.2f", (float)a / b);
            else
               printf("Division by zero is not possible.");
            break;

        default:
                printf("Invalid choice!");
    }
        return 0;
        
}
