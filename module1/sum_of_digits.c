#include <stdio.h>

int main(){
    int num;
    printf("Enter a number: \n");
    scanf("%d", &num);
    int rem;
    int sum = 0;
    while(num != 0){
        rem = num % 10;
        sum += rem;
        num = num / 10;
    }
    printf("sum = %d\n",sum);

}