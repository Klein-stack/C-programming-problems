//code to read no of words from a file

#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fptr = fopen("sample.txt", "r");
    if(fptr == NULL){
        printf("Error while opening the file!");
        exit(EXIT_FAILURE);
    }
    char ch; int inside_Word; int count = 0;
    while((ch = fgetc(fptr)) != EOF){
        if(ch == '\n' || ch == '\0' || ch == ' '){
            inside_Word = 0;
            count++
        }else{
            inside_Word = 1;
        }
        
    }
    if(inside_Word == 0){
        count++;
    }
    printf("The word count of the file is %d", count);
    fclose(fptr);
    return 0;
}