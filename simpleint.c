#include<stdio.h>
int main(){
    float p, r, t, si;

    printf("Enter the Principal, rate and time:");
    scanf("%f %f %f", &p, &r, &t);

        si = (p * r * t)/100;

    printf("Simple interest: %.3f", si);

    return 0;

}