#include<stdio.h>
int main(){
    float a, b, sum;
    printf("ENTER THE TWO NUMBERS: ");
    scanf("%f %f", &a, &b);

    sum = a/b;
    printf("The remainder of the two numbers is : %f", sum);

    return 0;

}