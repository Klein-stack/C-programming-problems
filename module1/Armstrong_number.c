#include <stdio.h>
#include <math.h>

int main(){
    int num; int count = 0;int original; int real;
    printf("enter a number");
    scanf("%d", &num);
    real = num;
    original = num;
    while(num != 0){
        count++;
        num = num / 10;
    }
    int rem; float sum = 0;
    while(original != 0){
        rem = original % 10;
        sum += pow((float)rem, count);
        original = original / 10;
    }
    if(sum == real){
        printf("NUmber is an Armstrong number.");
    }else{
        printf("Number is not an Armstrong number");
    }
    return 0;
}