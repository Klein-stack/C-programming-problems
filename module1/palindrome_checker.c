#include <stdio.h>

int main(){
    int num;
    printf("Enter a number: \n");
    scanf("%d", &num);
    int original = num;
    int rem; int rev = 0;
    while(num != 0){
        rem = num % 10;
        rev = rev * 10 + rem;
        num = num / 10;
    }
    if(original == rev){
        printf("The number is a paindrome!");
    }else{
        printf("The number is not a palindrome!");
    }
    return 0;
}