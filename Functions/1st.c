//Write a program that prints a table with the cosine of all angles between 0°
//and 360°. Change the angles with steps of 30°.

#define M_PI 3.1415926535

#include <stdio.h>
#include <math.h>

double deg_to_rad(int x);
double cosine_table(double rad);

int main(void){
    int x = 30;
    double y = deg_to_rad(x);
    printf("Angle(deg) | cosine \n");
    for(int i = 1; i <=12; i++){
         cosine_table(y*i);
        
    }
    return 0;
   
    
}

double deg_to_rad(int x){
    double rad;
    rad = (M_PI/180) * x;
    return rad;
}

double cosine_table(double rad){
   
    double z = cos(rad);
    printf("%.2lf | %.2lf\n",rad, z);
}
