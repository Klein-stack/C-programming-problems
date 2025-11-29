#include <stdio.h>

void bubble_sort(int arr[], int n){
    for(int i = 0; i < n - 1; i++){
        int swapped = 0;
        for(int j = 0; j < n - i - 1; j++){
            int temp;
            if(arr[j] > arr[j+1]){
                temp = arr[j];  // we are using a temporary variable temp to store the values to swap them.
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                swapped = 1;
            }
        }
        if(swapped == 0){
            break; // which means that the array is already sorted.
        }

    }
    int main(){
        int arr[] = {110,5,2,56,23,9,44,53};
        n = sizeof(arr)/sizeof(arr[0]);
        bubble_sort(arr,n);
        for(int i = 0; i < n; i++){
            printf("%d",arr[i]);
        }
        return 0;

    }
}