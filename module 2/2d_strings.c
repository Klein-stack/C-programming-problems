//storing strings within 2d character array

#include <stdio.h>

int main(){
    char arr[5][10] = {"Hello","World","I","am","here"};
    for(int i = 0; i < 5; i++){
        printf("%s ",arr[i]);
    }
    return 0;
}