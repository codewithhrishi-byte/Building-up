#include <stdio.h>
int main() {

    // Format specifier = Special tokens that begin with a % symbol,followed by a character that specifier the type of
    //                    data to be printed and optional modifiers that specify the width, precision, and other formatting options
    //                    They control how data is displayed or interpreted.

    int age = 25;
    float height = 1.78;
    double pi = 3.1415926535;
    char currency = '$';
    char name[] = "hrishikesh";

    printf("%d\n", age);
    printf("%.2f\n", height);
    printf("%lf\n", pi);
    printf("%c\n", currency);
    printf("%s\n", name);

    return 0;
}

