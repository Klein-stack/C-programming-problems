#include <stdio.h>

int main(){
    int n;
    printf("Enter the count of numbers: \n");
    scanf("%d", &n);
    int large = 0; 
    int num;
    for(int i = 0 ;i < n; i++){
        printf("Enter a number: \n");
        scanf("%d", &num);
        if((num & 1) != 0){
            
            if(num > large){
                large = num;
            }
        }
    }
    printf("The largest odd number is %d\n", large);
    return 0;
}