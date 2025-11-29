#include <stdio.h>

int main(){
    int m, n;
    int mat[20][20];
    printf("type number of rows: \n");
    scanf("%d", &m);
    printf("Type number of coloumns : \n");
    scanf("%d", &n);
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            printf("Type element: \n");
            scanf("%d", &mat[i][j]);
        }
    }
    printf("--Real matrix--\n");
    for(int i = 0; i < m; i++){
        printf("\n");
        for(int j = 0; j < n; j++){
            printf("%d\t", mat[i][j]);
        }
    }
    printf("--transpose of matrix--\n");
    for(int i = 0; i < n; i++){
        printf("\n");
        for(int j = 0; j < m; j++){
            printf("%d\t", mat[i][j]);
        }
    }
    return 0;
}