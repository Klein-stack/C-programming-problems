#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct Employees {
    char name[50];
    int age;
    float bs;
    float da;
    float hra;
    float tsa;
};

void sorter(struct Employees x[], int n){
    int swapped;
    for(int i = 0; i < n - 1; i++){
            

        for(int j = 0; j < n - i - 1; j++){
            if(x[j].tsa < x[j+1].tsa){
                    struct Employees temp = x[j + 1];
                    x[j + 1] = x[j];
                    x[j] = temp;
                    
                }
            }
        }
    }

int main(){
    struct Employees employee[3];
    for(int i = 0; i < 3; i++){
        printf("Type the name of the employee %d: ", i + 1);
        fgets(employee[i].name, sizeof(employee[i].name), stdin);
        employee[i].name[strcspn(employee[i].name, "\n")] = '\0';
        printf("type the basic salary: ");
        scanf("%f",&employee[i].bs);
        printf("Type the dearness allowance: ");
        scanf("%f",&employee[i].da);
        printf("Type the hra: ");
        scanf("%f", &employee[i].hra);
        getchar();
        
        employee[i].tsa = (1 + employee[i].hra + employee[i].da) * (employee[i].bs);
    }
    
    
    sorter(employee, 3);
    for(int i = 0; i < 3; i++){
        printf("Employee %d: %s",i+1 ,employee[i].name);
        printf("\ttotal salary: %f\n", employee[i].tsa);

        
    }
    return 0;
}