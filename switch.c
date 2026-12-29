#include<stdio.h>
int main(){

    // switch = An alternative to using many "else if" statements.
    //         More efficient with fixed integer values (like menu selections).
    //     Each case is followed by a break. The break breaks out of the switch block.

   int dayofWeek = 0;

   printf("Enter a day of the week(1-7): ");
    scanf("%d", &dayofWeek);

   switch(dayofWeek){
    case 1:
        printf("Monday\n");
        break;
    
    case 2:
        printf("Tuesday\n");
        break;
    
    case 3:
        printf("Wednesday\n");
        break;

    case 4:
        printf("Thursday\n");
        break;
        
    case 5:
        printf("Friday\n");
        break;
        
    case 6:
        printf("Saturday\n");
        break;
        
    case 7:
        printf("Sunday\n");
        break;   

    default:
        printf("Invalid day of the week!\n");
    }
    return 0;
}