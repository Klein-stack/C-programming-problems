//read numbers and print the largest file

#include <stdio.h>
#include <stdlib.h>
#define FILENAME "sample.txt"

int main(){
    FILE *fptr = fopen(FILENAME, "r");
    if(fptr == NULL){
        printf("file opening ERROR");
        exit(EXIT_FAILURE);
    }
    int number; int large = 0;
    while(fscanf(fptr, "%d", &number) == 1){
        if(number > large){
            large = number;
        }
    }
    printf("The largest number is %d", large);
    fclose(fptr);
    return 0;
}