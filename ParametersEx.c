// #include <stdio.h>
// // int main(int argc, char* argv[]){
// //     if(argc > 1){
// //         printf("you have entered some lines!");
// //     }
// //     else{
// //         printf("you have no to enter anything");
// //     }
// //     return 0;
// // }

// int main(){
//     printf("%s",__FILE__);
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int arr[5];
//     for(int i = 0; i <= 5; i++){
//         scanf("%d", &arr[i]);
//     }
//     for(int i = 0; i <= 5; i++){
//         printf("%d", arr[i]);
//     }

//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int arr[3] = {10, 20, 30};
//     int val = 12345;
    

//     printf("before the over flow - the value is : %d\n\n", val);

//     arr[0] = 100;
//     arr[1] = 200;
//     arr[2] = 300;

//     arr[3] = 99999;

//     printf("after the over flow - the value is : %d\n", val);

//     return 0;
// }

// #include <stdio.h>


// int main()
// {
//     int matrixA[2][3] = {
//         {1, 2, 3},
//         {4, 5, 6}
//     };

//     int matrixB[2][3] = {
//         {10, 20, 30},
//         {40, 50, 60}
//     };

//     int sum[2][3];

//     for (int i = 0; i < 2; i++) {
//         for (int j = 0; j < 3; j++) {
//             sum[i][j] = matrixA[i][j] + matrixB[i][j];
//         }
//     }


//     printf("Matrix A:\n");
//     for (int i = 0; i < 2; i++) {
//         for (int j = 0; j < 3; j++) {
//             printf("%d\t", matrixA[i][j]);
//         }
//         printf("\n");
//     }

    
//     printf("\nMatrix B:\n");
//     for (int i = 0; i < 2; i++) {
//         for (int j = 0; j < 3; j++) {
//             printf("%d\t", matrixB[i][j]);
//         }   
//         printf("\n");
//     }

//     printf("\nSum Matrix (A + B):\n");
//     for (int i = 0; i < 2; i++) {
//         for (int j = 0; j < 3; j++) {
//             printf("%d\t", sum[i][j]);
//         }
//         printf("\n");
//     }

//     return 0;
// }



// #include <stdio.h>

// int main()
// {
//     char arr[3] = {'A','\0','B'};
//     printf("%s", arr);
//     return 0;
// }


// #include <stdio.h>

// int main()
// {
//     char arr[1][10] = {"hello"};
//     printf("%s", arr[0]);
//     return 0;
// }


// #include <stdio.h>

// void printArray(int arr[], int size) {
//     for (int i = 0; i < size; i++) {
//         printf("%d ", arr[i]);
//     }
//     printf("\n");
// }

// int main() {
//     int arr[] = {64, 34, 25, 12, 22, 11, 90};
//     int size = sizeof(arr) / sizeof(arr[0]);

//     printf("Unsorted Array: ");
//     printArray(arr, size);


//     for (int i = 0; i < size - 1; i++) {
//         for (int j = 0; j < size - i - 1; j++) {
//             if (arr[j] > arr[j + 1]) {
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }

//     printf("Sorted Array:   ");
//     printArray(arr, size);

//     return 0;
// }



// #include <stdio.h>

// #define ARRAY_LENGTH(x) (sizeof(x) / sizeof((x)[0]))

// int main() {
//     float prices[] = {12.5, 99.0, 4.25, 60.0};
    
//     printf("Length: %d\n", ARRAY_LENGTH(prices)); 
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int numbers[5] = {10, 20, 30, 40, 50};

//     int first  = numbers[0]; 
//     int third  = numbers[2]; 
//     int last   = numbers[4]; 

//     printf("First element: %d\n", first);
//     printf("Third element: %d\n", third);
//     printf("Last element:  %d\n", last);

//     printf("\nAll values in array:\n");
//     for (int i = 0; i < 5; i++) {
//         printf("Index %d = %d\n", i, numbers[i]);
//     }

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int matrix[2][3] = {
//         {1, 2, 3}, 
//         {4, 5, 6}  
//     };

//     int val = matrix[1][2]; 
//     printf("Value at [1][2]: %d\n\n", val);
    
//     for (int i = 0; i < 2; i++) {      
//         for (int j = 0; j < 3; j++) {   
//             printf("%d ", matrix[i][j]);
//         }
//         printf("\n");
//     }

//     return 0;
// }


// #include <stdio.h>


// int main(){
//     char arr[] = {'A','B','C','D','\0'};
//     char arr1[4] = "hi";
//     printf("%s", arr);
//     return 0;
// }


