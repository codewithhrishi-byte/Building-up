#include<stdio.h>
int main(){

    int num, i;

    printf("Enter the numbers of integers you would like to store:");
    scanf("%d", &num);

    int arr[num]; 

    printf("Enter %d integers:\n", num);
    for (i = 0; i < num; i++){
        scanf("%d", &arr[i]);
    }

    printf("The elements in the array are:\n");
    for(i = 0; i < num; i++){
        printf("%d\t", arr[i]);
    }
        
    return 0;


}