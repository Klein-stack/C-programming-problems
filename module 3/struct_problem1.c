#include <stdio.h>
#include <stdlib.h>


struct Employees {
    char name[50];
    int age;
    float bs;
    float da;
    float hra;
    float tsa;
};

int main(){
    struct Employees employee;
    printf("Type the name of the employee: ");
    fgets(employee.name, sizeof(employee.name), stdin);
    printf("type the basic salary: ");
    scanf("%f",&employee.bs);
    printf("Type the dearness allowance: ");
    scanf("%f",&employee.da);
    printf("Type the hra: ");
    scanf("%f", &employee.hra);
    employee.tsa = (1 + employee.hra + employee.da) * (employee.bs);
    printf("Employee's name: %s\n",employee.name);
    printf("Employee's basic salary: %f\n",employee.bs);
    printf("Employee's dearness allowance: %f\n", employee.da);
    printf("Employee's hra: %f\n",employee.hra);
    printf("Employee's total salary: %f\n", employee.tsa);
    return 0;
}