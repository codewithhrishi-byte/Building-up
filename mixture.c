#include <stdio.h>
int main() {

    // width precision flags
    float price1 = 19.99;
    float price2 = 29.99;   
    float price3 = -39.99;

    printf("%+10.2f\n", price1);
    printf("%+10.2f\n", price2);     
    printf("%+10.2f\n", price3);
return 0;
}
    