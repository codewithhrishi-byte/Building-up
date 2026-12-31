#include<stdio.h>

void happyBirthday(char name[], int age){
    printf("\nHappy Birthday to You!");
    printf("\nHappy Birthday to You!");
    printf("\nHappy Birthday Dear %s!", name);
    printf("\nHappy Birthday to You!");
    printf("\nYou are %d years old now!\n", age);
}



int main(){

    char name[] = "HRISHIKESH";
    int age = 18;

    happyBirthday(name , age);

    return 0;

}