#include <stdio.h>

int main(){

    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int length = sizeof(arr) / sizeof(arr[0]);

    int min;
    int max;

    for(int i = 0; i < length; i++){
        min = i;
        max = i; 
        for(int j = i; j < length; j++){
            if(arr[max] < arr[j + 1]){
                max = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[max];
        arr[max] = temp;
        i++;

        min = i;
        for(int j = i; j < length; j++){
            if(arr[min] > arr[j + 1]){
                min = j + 1;
            }

        }

        int temp2 = arr[i];
        arr[i] = arr[min];
        arr[min] = temp2;
        i++;
    }

    for(int i = 0; i < length; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}