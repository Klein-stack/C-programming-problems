#include <Stdio.h>

int main(){
    printf("Type number of elements for the array: ");
    int n; int *x;
    scanf("%d", &n);
    int arr[n];
    for(int i = 0; i < n; i++){
        scanf("%d",x);
    }
    printf("Array content: \n");
    for(int i = 0; i < n; i++){
        printf("%d ",*x);

    }
    return 0;
}