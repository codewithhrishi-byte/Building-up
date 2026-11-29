#include<stdio.h>
int main(){
    float units, bill = 0.0, surcharge = 0.0, total_bill = 0.0;

    printf("Enter the number of units consumed: ");
    scanf("%f", &units);

    if (units <= 100){
        bill = units * 2;
    }
    else {
        if (units <= 200){
            bill = (100 * 2) + ((units - 100) * 3);
        }
        else {
            bill = (100 * 2) + (100 * 3) + ((units - 200) * 5);
        }
    }

    if(bill > 1000.0){
        surcharge = bill * 0.1;
       
    }
    total_bill = bill + surcharge

    ;

    printf("Electricity Bill: %.2f\n", total_bill);
    printf("Surcharge: %.2f\n", surcharge);
    printf("Total amount to be paid: %.2f\n", total_bill);

    return 0;
}