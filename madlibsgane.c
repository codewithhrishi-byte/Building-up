#include <stdio.h>
#include <string.h>

int main(){
    
    // MAD LIBS GAME

    char noun[50] = "";
    char verb[50] = "";
    char adjective[50] = "";
    char adjective2[50] = "";
    
    printf("Enter a noun: ");
    fgets(noun, sizeof(noun), stdin);

    printf("Enter a verb: ");
    fgets(verb, sizeof(verb), stdin);

    printf("Enter an adjective(description): ");
    fgets(adjective, sizeof(adjective), stdin);

    printf("Enter the adjective (description):");
    fgets(adjective2 , sizeof(adjective2), stdin);

    printf("%s\n",noun );
    printf("%s\n", verb);
    printf("%s\n", adjective);
    printf("%s\n", adjective2);
    

    return 0;


}