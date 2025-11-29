#include <stdio.h>

int main(){
    int *x, *y, m, n;
    x = &m;
    y = &n;
    printf("Type two numbers: \n");
    scanf("%d%d",&m, &n);
    printf("Sum of the two numbers is %d", *x+*y);
    return 0;
}