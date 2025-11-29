//check if a number is even or add using bitwise and operator

#include <stdio.h>

int main(){
    int a;int result;
    printf("type a number: ");
    scanf("%d", &a);
    if((a & 1) != 0){
        printf("Number is odd.");
    }else{
        printf("Number is even.");
    }

}