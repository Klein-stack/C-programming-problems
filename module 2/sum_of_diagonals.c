#include <stdio.h>

int main(){
    int mat[20][20];
    int m, n;
    printf("Type number of rows: \n");
    scanf("%d", &m);
    printf("Type number of colums: \n");
    scanf("%d", &n);
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            printf("Type the elements: \n");
            scanf("%d", &mat[i][j]);
        }
    }
int sum = 0;
for(int i = 0; i < m; i++){
    sum += mat[i][i];
}
printf("Sum = %d", sum);
    
return 0;
}