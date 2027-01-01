#include<stdio.h>
#include<string.h>

void happyBirthday(char name[], int age){
    printf("\nHappy Birthday to You!");
    printf("\nHappy Birthday to You!");
    printf("\nHappy Birthday Dear %s!", name);
    printf("\nHappy Birthday to You!");
    printf("\nYou are %d years old now!\n", age);
}



int main(){

    char name[50] = "";
    int age = 0;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';      //Remove the newline character from the input;

    printf("Enter your age: ");
    scanf("%d", &age);


    happyBirthday(name , age);

    return 0;

}