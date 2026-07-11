/*Write a program that picks a random number in the interval [1,100]. The
user needs to guess the number chosen. If the guess was too high or too
low, the program prints “too high” or “too low” respectively. If the guess is
correct, the program prints the number of guesses needed to find the secret
number.*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    while(1>0){
        int x = rand() % 10;

        printf("Guess a number: ");
        int result;
        scanf("%d", &result);
        if(result > x){
            printf("Too high!");

        } else if (result == x)
            printf("You won!");
        } else {
            printf("Too low!");
        }
    return 0;
}