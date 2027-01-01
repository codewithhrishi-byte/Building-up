#include<stdio.h>

int add(int x , int y){
    int result = x + y;
    return result;

}

    //variable scope = Refers to where a variable is recognized and accessible 
    //                 Variables can share the same name if they are declared in different scopes

    int main(){

    int result = add(3,4);

    printf("The result is: %d\n", result);
    
    return 0;
}