/* Importance of Function */

// Code Reusuability
// Organize the code
// Maintainability
// Testing

// #include <stdio.h>

// int square(int n){
//     return (n * n);
// }

// int main(){

//     int n;
//     printf("Enter the number: ");
//     scanf("%d", &n);

//     printf("%d", square(n));
//     return 0;
// }

/* ------------------------------------------------------------------ */

/* Simple Calculator for Modular Programming */

// Function Declaration
// Function Definition
// Arguments and parameters


// #include <stdio.h>

// int add(int, int);
// int substract(int, int);
// int multiply(int, int);
// float divide(int, int);

// int main(){

//     int num1;
//     int num2;

//     printf("Enter the number 1: ");
//     scanf("%d", &num1);
//     printf("Enter the number 2: ");
//     scanf("%d", &num2);

//     puts("What Operation do you need?");
//     puts("1. Add");
//     puts("2. Substract");
//     puts("3. Multiply");
//     puts("4. divide");

//     getchar();
//     printf("Enter the choice: ");
//     int choice;
//     scanf("%d", &choice);
//     switch(choice){

//         case 1:
//             printf("%d", add(num1, num2));
//             break;

//         case 2: 
//             printf("%d", substract(num1, num2));
//             break;

//         case 3:
//             printf("%d", multiply(num1, num2));
//             break;

//         case 4:
//             if(num2 == 0){
//                 printf("You enter the wrong input!");
//             }
//             else{
//                 printf("%.2f", divide(num1, num2));
//             }
//             break;

//         default:
//             printf("Wrong choice!");
//     }

//     return 0;
// }

// int add(int num1, int num2){
//     return num1 + num2;
// }

// int substract(int num1, int num2){
//     return num1 - num2;
// }

// int multiply(int num1, int num2){
//     return num1 * num2;
// }

// float divide(int num1, int num2){
//     return (float)num1 / (float)num2;
// }

/* ----------------------------------------------------------------- */

/* Call by Value and Call by reference*/

// Pass by reference of the variables
// Understanding of pointer

// #include <stdio.h>

// void swap(int*, int*);

// int main(){

//     int a;
//     int b;

//     printf("Enter the value of a: ");
//     scanf("%d", &a);
//     printf("Enter the value of b: ");
//     scanf("%d", &b);

//     swap(&a, &b);
//     printf("a: %d, b: %d", a, b);
//     return 0;
// }

// void swap(int *x, int *y){     
//     int temp = *x;
//     *x = *y;
//     *y = temp;
// }

/* ------------------------------------------------------------------------ */

/* Recursion */
// Understanding of Base Case
// Understanding of Recursive Case
// Call Stack


// Example 1

// #include <stdio.h>

// int sum(int);

// int main(){

//     int n;
//     printf("Enter the value: ");
//     scanf("%d", &n);

//     printf("%d", sum(n));
//     return 0;
// }

// int sum(int n){
//     if(n == 0){
//         return 0;
//     }
//     return n + sum(n - 1);
// }


// Example 2
// Factorial using iteration

// #include <stdio.h>

// int main(){

//     int n;
//     printf("Enter the number: ");
//     scanf("%d", &n);
    
//     int result = 1;
//     for(int i = n; i >= 1; i--){
//         result *= i;
//     }

//     printf("Factorial of %d: %d", n, result);
//     return 0;
// }

// Factorial using Recursion

// #include <stdio.h>

// int factorial(int);

// int main(){

//     int n;
//     printf("Enter the number: ");
//     scanf("%d", &n);

//     printf("Factorial of %d: %d", n, factorial(n));
//     return 0;
// }

// int factorial(int n){
//     if(n == 0){
//         return 1;
//     }

//     return n * factorial(n - 1);
// }

/* ------------------------------------------------------------------------- */

/* Recursion Types */

// Direct Recursion
// in - Direct Recursion
// Tail Recursion
// Non - Tail Recursion
// Function Call itself Directly

// #include <stdio.h>

// void printNumbers(int);

// int main(){

//     int n;
//     printf("Enter the number: ");
//     scanf("%d", &n);

//     printNumbers(n);
//     return 0;
// }

// void printNumbers(int n){
//     if(n == 0){
//         return;
//     }

//     printNumbers(n - 1);
//     printf("%d ", n);
// }

/* Another Example of Recursion */

// #include <stdio.h>

// int countDigits(int, int);

// int main(){

//     int n;
//     printf("Enter the value: ");
//     scanf("%d", &n);

//     int count = 0;
//     printf("Number of Digits: %d", countDigits(n, count));
//     return 0;
// }

// int countDigits(int n, int count){
//     if(n < 10){
//         return count + 1;
//     }
//     return countDigits(n / 10, count + 1);
// }

/* ---------------------------------------------------------------------------- */

/* Function Pointer */
// Call back function

// Example 1

// #include <stdio.h>

// int multiply(int a, int b){
//     return a * b;
// }

// int main(){

//     int (*ptr)(int, int);

//     ptr = multiply;
//     int result = ptr(5, 4);

//     printf("%d", result);
//     return 0;
// }

// Example 2

// #include <stdio.h>

// int add(int a, int b){
//     return a + b;
// }

// int substract(int a, int b){
//     return a - b;
// }

// int multiply(int a, int b){
//     return a * b;
// }

// int divide(int a, int b){
//     return a / b;
// }

// // int operation(int a, int b);

// int calculate(int (*operation)(int, int), int a, int b){
//     return operation(a, b);
// }

// int main(){

//     int a;
//     int b;

//     printf("Enter the value of a: ");
//     scanf("%d", &a);
//     printf("Enter the value of b: ");
//     scanf("%d", &b);

//     puts("What operation do you need?");
//     puts("1. Addition");
//     puts("2. Substraction");
//     puts("3. Multiplication");
//     puts("4. Division");

//     printf("Enter the choice: ");
//     int choice;
//     scanf("%d", &choice);

//     switch(choice){

//         case 1:
//             printf("%d", calculate(add, a, b));
//             break;

//         case 2:
//             printf("%d", calculate(substract, a, b));
//             break;

//         case 3:
//             printf("%d", calculate(multiply, a, b));
//             break;

//         case 4:
//             if(b == 0){
//                 printf("Wrong input!");
//             }
//             else{
//                 printf("%d", calculate(divide, a, b));
//             }
//             break;

//         default:
//             printf("Wrong choice!");

//     }
//     return 0;
// }

// Example 3
// qSort

// #include <stdio.h>
// #include <stdlib.h>

// int compare(const void *a, const void *b){
//     int x = *(int *)a;
//     int y = *(int *)b;

//     if(x > y){
//         return -1;
//     }
//     if(x < y){
//         return 1;
//     }

//     return 0;
// }

// int main(){

//     int arr[] = {10, 30, 20, 40, 50};

//     qsort(arr, 5, sizeof(int), compare);

//     for(int i = 0; i < 5; i++){
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }

/* -------------------------------------------------------------------------- */

/* Passing Arrays to Function */

// How to array works
// What happen inside the memory

// #include <stdio.h>

// void update(int arr[]){
//     arr[0] = 100;
// }

// int main(){

//     int arr[] = {10, 20, 30, 40, 50};

//     update(arr);
//     for(int i = 0; i < 5; i++){
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }

// Importance of sizeof in passing the function

// #include <stdio.h>

// void functionSizeof(int *arr){
//     printf("%zu", sizeof(arr));
// }

// int main(){

//     int arr[] = {10, 20, 30, 40, 50};
//     printf("%zu\n", sizeof(arr));

//     functionSizeof(arr);
//     return 0;
// }

// Find Max value

// #include <stdio.h>

// int findMax(int arr[], int length){
//     int max = arr[0];
//     for(int i = 1; i < length; i++){
//         if(max < arr[i]){
//             max = arr[i];
//         }
//     }

//     return max;
// }

// int main(){

//     int arr[] = {10, 20, 30, 40, 50};
//     int length = sizeof(arr) / sizeof(arr[0]);

//     printf("%d", findMax(arr, length));
//     return 0;
// }

/* -------------------------------------------------------------------------- */

/* Passing 2D Array to Function */

// How to access array
// How to store values in multidimensional Array

// #include <stdio.h>

// void display(int arr[][4], int rows){
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < 4; j++){
//             printf("%d ", arr[i][j]);
//         }
//         printf("\n");
//     }   

//     return;
// }

// int main(){

//     int arr[][4] = {{10, 20, 30, 40}, {50, 60, 70, 80}};
//     display(arr, 2);
//     return 0;
// }

// VLA in Function Parameters

// #include <stdio.h>

// void displayMatrix(int rows, int columns, int arr[rows][columns]){
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             printf("%d ",arr[i][j]);
//         }
//         printf("\n");
//     }
//     return;
// }

// void inputFunction(int rows, int columns, int arr[rows][columns]){
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             printf("Enter the value of %d row and %d column: ", i + 1, j + 1);
//             scanf("%d", &arr[i][j]);
//         }
//     }

//     displayMatrix(rows, columns, arr);
//     return;
// }

// int main(){

//     int rows;
//     int columns;

//     printf("Enter the rows: ");
//     scanf("%d", &rows);

//     printf("Enter the columns: ");
//     scanf("%d", &columns);

//     int arr[rows][columns];

//     inputFunction(rows, columns, arr);
//     return 0;
// }

/* ----------------------------------------------------------------------------- */

/* Passing Struct to the Function */

// How act struct into the function
// Example 1

// #include <stdio.h>

// struct Student{

//     int id;
//     char name[30];
//     float marks;
// };

// void display(struct Student student){
//     printf("%d\n", student.id);
//     printf("%s\n", student.name);
//     printf("%.2f\n", student.marks);
// }

// void update(struct Student *student){
//     student -> marks = 95.5;
// }

// int main(){

//     struct Student student = {101, "Example", 85.5};
    
//     display(student);
//     update(&student);

//     printf("%.2f", student.marks);
//     return 0;
// }

// Example 2
// Struct Array pass to the function

// #include <stdio.h>

// struct Employee{

//     int id;
//     char name[30];
//     float salary;
// };

// void display(struct Employee employee[], int size){
//     for(int i = 0; i < size; i++){
//         printf("ID: %d\n", employee[i].id);
//         printf("Name: %s\n", employee[i].name);
//         printf("Salary: %.2f\n", employee[i].salary);
//         printf("\n");
//     }
// }

// int main(){

//     struct Employee employee[3] = {{101, "Arun", 45000}, {102, "Bala", 48000}, {103, "Kumar", 50000}};
//     display(employee, 3);
//     return 0;
// }

/* ---------------------------------------------------------------------- */
/* Passing String to the function */

// #include <stdio.h>

// void changeName(char name[]){
//     name[0] = 'V';
// }

// int main(){

//     char name[] = "Example";
//     changeName(name);
//     printf("%s", name);
//     return 0;
// }

/* --------------------------------------------------------------------------*/

/* Importance of const */

// It is not allow to change the original value into the function

// #include <stdio.h>

// void printName(const char name[]){
//     printf("%s", name);
// }

// int main(){

//     char name[] = "Example";
//     printName(name);

//     return 0;
// }

/* --------------------------------------------------------------------------------- */

/* Variatic Functions */

// Example 1
// Find Maximum

// #include <stdio.h>
// #include <stdarg.h>

// int findMaximum(int count, ...){

//     va_list args;
//     va_start(args, count);
//     int max = va_arg(args, int);
//     for(int i = 1; i < count; i++){
//         int temp = va_arg(args, int);
//         if(max < temp){
//             max = temp;
//         }
//     }

//     va_end(args);
//     return max;
// }

// int main(){

//     printf("%d", findMaximum(5, 10, 13, 25, 40, 39));
//     return 0;
// }

// Example 2
// Find Minimum

// #include <stdio.h>
// #include <stdarg.h>

// int findMinimum(int count, ...){
//     va_list args;
//     va_start(args, count);
//     int min = va_arg(args, int);
//     for(int i = 1; i < count; i++){
//         int temp = va_arg(args, int);
//         if(min > temp){
//             min = temp;
//         }
//     }

//     va_end(args);
//     return min;
// }

// int main(){

//     printf("%d", findMinimum(10, 3, 2, 10, 15, 7, 20, 18, 39, 1, 1001));
//     return 0;
// }