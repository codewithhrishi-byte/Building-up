#include<stdio.h>
int main(){
    int a, b, sum;
    printf("Enter the two numbers: ");
    scanf("%d %d", &a , &b);

    sum = a + b;
    
    printf("The sum of the two numbers is : %d", sum);

    return 0;
}