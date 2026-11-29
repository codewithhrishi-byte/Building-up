#include<stdio.h>
int main(){
    int n;
    printf("Enter how many times to print:");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("HELLO\n");
    }

    return 0;
}