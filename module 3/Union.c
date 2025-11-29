#include <stdio.h>

union Data {
    int i;
    float f;
};

int main(){
    union Data data1;
    data1.i = 3;
    printf("The value of int in data1 is %d\n", data1.i);
    data1.f = 4.0;
    printf("The value of float in data1 is %f\n", data1.f);
    //Now after calling float, we will call int again to see if the value of int has changed or not.
    printf("The value of int in data1 is %d\n",data1.i);
    return 0;
}