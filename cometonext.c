// #include <stdio.h>

// int main(){
//     int a, b;
//     printf("Enter the value of a: ");
//     scanf("%d", &a);
//     printf("Enter the value of b: ");
//     scanf("%d", &b);
//     printf("%d", a + b);
//     return 0;
// }

// #include <stdio.h>

// int main(){

//     int n;
//     printf("Enter the number of values: ");
//     scanf("%d", &n);
//     int arr[n];

//     for(int i = 0; i < n; i++){
//         printf("Enter the value %d: ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     puts("");
//     for(int i = 0; i < n; i++){
//         printf("Original array: \n");
//         printf("%d ", arr[i]);
//     }
//     puts("");
//     int min;
//     for(int i = 0; i < n; i++){
//         min = i;
//         for(int j = i; j < n; j++){
//             if(arr[min] > arr[j]){
//                 min = j;
//             }
//         }
//         int temp = arr[min];
//         arr[min] = arr[i];
//         arr[i] = temp;
//     }

//     printf("After the sorting the array: \n");
//     for(int i = 0; i < n; i++){
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }

// #include <stdio.h>

// int main(){

//     char arr[10] = "ajkfla";

//     int n = 0;
//     while(arr[n] != '\0'){
//         n++;
//     }
//     int min;
//     for(int i = 0; i < n;i++){
//         min = i;
//         for(int j = i; j < n; j++){
//             if(arr[min] > arr[j]){
//                 min = j;
//             }
//         }
//         int temp = arr[min];
//         arr[min] = arr[i];
//         arr[i] = temp;
//     }

//     for(int i = 0; i < n; i++){
//         printf("%c", arr[i]);
//     }
//     return 0;
// }

#include <stdio.h>

void sort(int[], int);
int main(){

    int arr[10] = {2, 10, 1, 38, 19, 4, 39, 29, 27, 23};
    sort(arr, 10);
    for(int i = 0; i < 10; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}

void sort(int arr[], int n){

    int min;
    for(int i = 0; i < n; i++){
        min = i;
        for(int j = i; j < n; j++){
            if(arr[min] > arr[j]){
                min = j;
            }
        }
        int temp = arr[min];
        arr[min] = arr[i];
        arr[i] = temp;
    }

    return;
}