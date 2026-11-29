#include<stdio.h>
int main(){
    int n;

    printf("Enter a number:");
    scanf("%d", &n);

    if (n > 0){
        printf("Positive number.");
        return 1;
    }
    
        else if (n < 0){
        printf("Negative number.");
        return 2;
        }

        
        else 
            printf("ZERO!!!!");
            return 3;
    

    return 0;

}