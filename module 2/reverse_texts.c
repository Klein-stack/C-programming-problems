/*Write a C program that allows the user to enter a line of text, store it in an array,
 and then display it backward. The line length should be unspecified (terminated by
 pressing the Enter key), but assume it will not exceed 80 characters*/

#include <stdio.h>
#include <string.h>
int main(){
    char text[81];
    fgets(text, sizeof(text), stdin);
    int length;
    length = strlen(text);
    text[strcspn(text, "\n")] = '\0';
    for(int i = (length-1); i >= 0; i--){
        printf("%c", text[i]);
        }
    return 0;



}