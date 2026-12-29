#include<stdio.h>
int main(){
    
    double temp = -23.45;

    if( temp <= 0 || temp >= 30){
        printf("Temperature is not good.\n");
    }
    else{
        printf("Temperature is good.\n");
    }
    return 0;
}
