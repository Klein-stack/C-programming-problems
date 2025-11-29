#include <stdio.h>
#include <stdlib.h>

struct Complex {
    float real;
    float imaginary;
};

int main(){
    struct Complex complex1;
    struct Complex complex2;
    printf("Addition of two complex numbers \n");
    float sum1, sum2;
    printf("Type real part of the 1st complex number: \n");
    scanf("%f",&complex1.real);
    printf("Type imaginary part of the 1st complex number: \n");
    scanf("%f",&complex1.imaginary);
    printf("Type real part of the 2nd complex number: \n");
    scanf("%f", &complex2.real);
    printf("Type imaginary part of the 2nd complex number: \n");
    scanf("%f", &complex2.imaginary);
    sum1 = complex1.real + complex2.real;
    sum2 = complex1.imaginary + complex2.imaginary;
    
    printf("Addition of the two complex numbers would give %f + %fi\n",sum1, sum2);
    return 0;
}
     
     
