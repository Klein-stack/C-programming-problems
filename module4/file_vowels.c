//program to count vowels in a file

#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fptr;
    char filename = "Sample.txt";
    fptr = fopen(filename, "r");
    char ch; int count;
    while((ch = fgetc(fptr)) != EOF){
        if(ch == 'A' || ch == 'a' || ch == 'e' || ch == 'E'){
            putchar(ch);
            count++;
        }
    }
    printf("Counts: %d", count);
    fclose(fptr);
    return 0;
}