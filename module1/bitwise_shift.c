#include <stdio.h>

int main(){
    int a;
    printf("Type a numbers: ");
    scanf("%d", &a);
    if(((a >> 1) << 1) == a){
        printf("Number is even.");
    }else{
        printf("Number is odd.");
    }
    return 0;
}