//write a program to read a matrix of size mxn

#include <stdio.h>

int main(){
    int mat[20][20];
    int m, n, i, j;
    printf("Type the number of rows for your matrix: \n");
    scanf("%d", &m);
    printf("Type the number of columns for your matrix: \n");
    scanf("%d", &n);
    
    
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            printf("Type the elements for your matrix: \n");
            scanf("%d",&mat[i][j]);
        }
    }

    for(int i = 0; i < m; i++){
        printf("\n");
        for(int j = 0; j < n; j++){
            printf("%d\t", mat[i][j]);

        }
    }
    return 0;
}