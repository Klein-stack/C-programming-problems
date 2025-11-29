//program to write conditions from 1 to 7 and write the day corresponding to the number

#include <stdio.h>

int main(){
    int num;
    scanf("%d", &num);
    switch(num){
        case 1:
            printf("Monday\n");
            break;
    
        case 2:
            printf("Tuesday\n");
            break;
        
        case 3:
            printf("Wedneday\n");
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
            printf("invalid number\n");
            break;
        
}
return 0;
}