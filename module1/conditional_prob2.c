//to find the largest among three numbers

#include <stdio.h>

int main(){
    int a, b, c; int large;
    printf("Type three numbers: \n");
    scanf("%d%d%d",&a, &b, &c);
    large  = (a>b) && (a>c) ? a: ((b > a) && (b > c) ? b : c);
    printf("Largest = %d",large);
    return 0;
}