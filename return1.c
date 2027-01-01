#include<stdio.h>
#include<stdbool.h>

bool ageCheck(int age){

    if(age >= 18){
        return true;
    }
    else{
        return false;
    }
}

int main(){

    int age = 21;

    if(ageCheck(age)){
        printf("You are eligible to vote.\n");
    }
    else{
        printf("You are not eligible to vote.\n");
    }
    
    return 0;
    
}