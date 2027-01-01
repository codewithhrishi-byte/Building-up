#include<stdio.h>


double cubed(double num){
    return num * num * num;
}

int main(){

    double x = cubed(2);
    double y = cubed(3);
    double z = cubed(4);

    printf("x = %lf\n", x);
    printf("y = %lf\n", y);
    printf("z = %lf\n", z);

    return 0;
}