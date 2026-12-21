#include<stdio.h>
int main(){
    float P , C, M, B, E, PE, total, percentage;

    printf("Enter marks of Physics, Chemistry, Maths, Biology, English and Physical Education: ");
    scanf("%f %f %f %f %f %f", &P, &C, &M, &B, &E, &PE);

    total = P + C + M + B + E + PE;

    if (total < 0 || total > 600) {
        printf("Invalid marks entered.\n");
        return 1;
    }
    if (P < 0 || P > 100 || C < 0 || C > 100 || M < 0 || M > 100 || B < 0 || B > 100 || E < 0 || E > 100 || PE < 0 || PE > 100) {
        printf("Invalid marks entered for one or more subjects.\n");
        return 1;
    }


    percentage = (total / 600) * 100;

    printf("Total marks: %.2f\n", total);
    printf("Percentage: %.2f\n", percentage);

    return 0;
    
}