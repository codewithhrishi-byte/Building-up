#include<stdio.h>
int main(){

    // logical operators = Used to combine or modify boolean expressions.

    // && = "AND"
    // || = "OR"
    // ! = "NOT"
    
    double temp = 30.01;

    if( temp > 0 && temp < 30){
        printf("Temperature is good.\n");
    }
    else{
        printf("Temperature is not good.\n");
    }
    return 0;
}
