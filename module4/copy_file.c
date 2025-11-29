#include <Stdio.h>
#include <stdlib.h>

int main(){
    FILE *fptr1 = fopen("Sample.txt", "r");
    FILE *fptr2 = fopen("Sampleq.txt", "r");
    if(fptr1 == NULL){
        printf("Error opening the file!");
        exit(EXIT_FAILURE);
    }
    
    char ch;
    while((ch = fgetc(fptr1)) != EOF){
        fputc(ch, fptr2);
    }
    printf("File copied successfully!\n");
    fclose(fptr1);
    fclose(fptr2);
}