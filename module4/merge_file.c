#include <stdio.h>
#include <stdlib.h>

int main(){
    FILE *fptr1 = fopen("sample1.txt", "r+");
    FILE *fptr2 = fopen("sample2.txt", "r+");
    FILE *fptr3 = fopen("Real.txt", "r+");
    if((fptr1 == NULL) || (fptr2 == NULL) || (fptr3 == NULL)){
        printf("Error opening the file");
        exit(EXIT_FAILURE);
    }
    char ch;
    while((ch = fgetc(fptr1)) != EOF){
        putchar(ch, fptr3);
    }
    while(((ch = fgetc(fptr2))) != EOF){
        putchar(ch, fptr3);
    }
    fclose(fptr1);
    fclose(fptr2);
    fclose(fptr3);
}