#include <stdio.h>
#include <stdbool.h>
int main()
{
    //variable = a reusable container for a value.
    //           Behaves as if it were the value it contains.

    bool isCodingFun = true;
    bool isFishTasty = false;
    bool isforsale = true;

    if(isCodingFun)
    {
        printf("Coding is fun!\n");
    }
    else
    {
        printf("Coding is not fun.\n");
    }

    if(isFishTasty)
    {
        printf("Fish is tasty!\n");
    }
    else
    {
        printf("Fish is not tasty.\n");
    }

    if(isforsale)
    {
        printf("This item is for sale!\n");
    }
    else
    {
        printf("This item is not for sale.\n");

    }

    return 0;
}