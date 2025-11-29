#include <stdio.h>
#include <string.h>

struct employee {
    char name[50];
    int id;
    int salary;
};

int main(){
    struct employee E1 = {"Rajat Jain", 999, 9999};
    struct employee *ptr;
    ptr = &E1;

    printf("The name of the employee is %s\n", ptr->name);
    printf("The id of the employee is %d\n", ptr->id);
    printf("The salary of the employee is %d\n", ptr->salary);
    return 0;
}