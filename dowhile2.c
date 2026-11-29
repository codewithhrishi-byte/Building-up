#include<stdio.h>
int main(){
  
    int i = 1, n;
    int even = 0, odd = 1;

    do
    {
        printf("Enter the number:");
        scanf("%d", &n);

        if (n % 2 == 0)
          even++;

        else
            odd++;

            i++;
    }

    while ( i <= 1);

    printf("Even numbers = %d\n", even);
    printf("Odd numbers = %d\n", odd);

    return 0;

}