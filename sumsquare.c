#include<stdio.h>
int main(){
    int a, b, sum, square;

    printf("Enter the two numbers:");
    scanf("%d %d", &a, &b);

    sum = a + b;
    printf("The sum of the two numbers is : %d\n", sum);

    square = sum * sum;
    printf("The square of the sum is : %d", square);

    return 0;

}