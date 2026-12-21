#include<stdio.h>
int main(){
    int a, square;

    printf("Enter the number:");
    scanf("%d", &a);

    square = a * a;

    printf("The square of the number is : %d", square);
    
    return 0;
}