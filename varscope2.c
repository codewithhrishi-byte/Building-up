#include<stdio.h>

int subtract(int x , int y){
    int result = x - y;
    return result;

}

    //variable scope = Refers to where a variable is recognized and accessible 
    //                 Variables can share the same name if they are declared in different scopes

    int main(){

    int x = 5;
    int y = 3;    

    int result = subtract(x , y);


    printf("The result is: %d\n", result);
    
    return 0;
}