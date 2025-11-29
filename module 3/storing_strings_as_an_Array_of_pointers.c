#include <stdio.h>

int main(){
    char *arr[] = {"Alice","Bob","June","Ravi","Ram","Das"};
    int n = sizeof(arr)/sizeof(arr[0]);
    printf("---The list of names is---\n");
    for(int i = 0; i < n; i++){
        printf("\t%s\n",arr[i]);
    }
    return 0;
}