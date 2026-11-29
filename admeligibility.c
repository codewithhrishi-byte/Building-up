#include<stdio.h>
int main(){
    int M, P, C, total;
    printf("Enter marks of Maths, Physics and Chemistry:");
    scanf("%d %d %d", &M, &P, &C);

    if(total < 0 || total > 300) {
        printf("Invalid marks entered.\n");
        return 1;
    }

   
     if (M >= 60 && P >= 50 && C >= 50){
        printf("ELIGIBLE FOR ADMISSION \n");
    }
    else {
        printf("NOT ELIGIBLE FOR ADMISSION \n");
        return 1;
    }

    if (M + P + C >= 180){
     }
    else {
        printf("NOT ELIGIBLE FOR ADMISSION \n");
        return 1;
    }
    if ( M >= 70 && P > 0 && C > 0){
    }
     
    total = M + P + C;
    
    printf("Total marks: %d", total);


    return 0;
}