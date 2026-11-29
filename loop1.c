#include<stdio.h>
int main(){
    int num, total = 0;

    printf("Enter a positive integer:");
    scanf("%d", &num);

    for (int i = 1; i <= num; i++){
        total += i;
    }
     
    printf("Sum = %d\n", total);
    return 0;

}