#include <stdio.h>
#include <stdlib.h>
#define Num 5

struct Student {
    char name[50];
    int roll_num;
    int C_mark;
};

int main(){
    struct Student students[Num];
    int sum = 0; float average;
    for(int i = 0; i < Num; i++){
        printf("Type marks of the student: \n");
        scanf("%d", &students[i].C_mark);
        sum = sum + students[i].C_mark;
    }
    average = (float)sum / Num;
    printf("Average: %f\n",average);
    return 0;
}