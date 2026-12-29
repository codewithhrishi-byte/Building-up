#include<stdio.h>
int main(){

    float price = 250.00;
    bool isStudent = false; //10% discount 
    bool isSenior = true; //20% discount 


    if(isStudent){
        if(isSenior){
            printf("You get a student and senior discount of 30 percent!\n");
            price *= 0.7; 
        }
        else{
            printf("You get a student discount of 10 percent!\n");
            price *= 0.9; 
        }
    }
        else{
            if(isSenior){
                printf("You get a senior discount of 20 percent!\n");
                price *= 0.8;
            }
        }
        printf("Your final price is: %.2f\n", price);
    
    return 0;
}
