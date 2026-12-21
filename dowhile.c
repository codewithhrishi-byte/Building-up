#include<stdio.h>
int main(){
    
    int i= 1, sum = 0;

    do
    {
        sum = sum + i; // Add the current value of i to sum
        i++;   // Increment i by 1
    }
    while (i <= 10);
        printf("Sum = %d", sum);
        
    return 0;
}