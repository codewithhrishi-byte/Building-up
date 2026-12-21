#include<stdio.h>
int main(){
    int a, b, temp;

    printf("Enter two numbers:");
    scanf("%d %d", &a , &b);

    if (a == b) {
        printf("Both numbers are equal.SO FUCK YOU");
        return 0;
    }

    printf("Before swapping: a = %d, b = %d\n", a, b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping: a = %d, b = %d", a, b);

    return 0;

}