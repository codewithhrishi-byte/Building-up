#include <stdio.h>
int main()
{
    //variable = a reusable container for a value.
    //           Behaves as if it were the value it contains.

    double pi = 3.14159265358979323846;
    double e = 2.71828182845904523536;


    printf("The value of Pi is %.15e\n", pi);
    printf("The value of e is %.15e", e);


    return 0;
}