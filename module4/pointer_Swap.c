#include <stdio.h>

int main(){
    int a,b,*x,*y;
    printf("Type two numbers: \n");
    scanf("%d%d", &a, &b);
    printf("Before swap: \n");
    printf("a = %d, b = %d\n", a, b);
    int *temp;
    x = &a;
    y = &b;
    temp = x;
    x = y;
    y = temp;
    printf("After swap: \n");
    printf("a = %d b = %d",*x,*y);
    return 0;
}