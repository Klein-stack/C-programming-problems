/* Write a C program to reverse the content of an array without using another array.*/

#include <stdio.h>

void reverser(int arr[], int n){
    int start, end;
    start = 0;
    end = n - 1;
    int temp;
    while(start < end){
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++; end--;
    }
    }
int main(){
    int arr[5] = {1,2,3,4,5};
    reverser(arr, 5);
    for(int i = 0; i < 5; i++){
        printf("%d, ",arr[i]);
        
    }
    return 0;
}
