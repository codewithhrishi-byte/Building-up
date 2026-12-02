#include <stdio.h>
int main() {

    // Width = The width specifier is an optional integer value that specifies the minimum number of characters to be printed for a given value.
    //         If the value to be printed has fewer characters than the specified width, it will be padded with spaces (or zeros) to meet the width requirement.
    //         If the value has more characters than the specified width, it will be printed as is without truncation.

    int num1 = 1;
    int num2 = 10;
    int num3 = 100;
    int num4 = 1000;

    printf("%5d\n", num1);          // Minimum width of 5 for integer
    printf("%5d\n", num2);          // Minimum width of 5 for integer
    printf("%5d\n", num3);          // Minimum width of 5 for integer
    printf("%5d\n", num4);          // Minimum width of 5 for integer

    return 0;
}