
/*PROBLEM STATEMENT 1*/
/*========================================= X PATTERN STRING =======================================*/

/*  METHOD 1  */


// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// void patternString(int length, char *name);

// int main(){
//     printf("Enter the odd number of string: ");
//     char *name = NULL;
//     char temp[100];
//     fgets(temp, sizeof(temp), stdin);

//     // int pos = 0;
//     // while(temp[pos] != '\0'){
//     //     if(temp[pos] == '\n'){
//     //         break;
//     //     }
//     //     pos++;
//     // }
//     // temp [pos] = '\0';

//     temp[strcspn(temp, "\n")] = '\0';

//     int length = strlen(temp);
//     if((length % 2) == 0){
//         puts("Check the input (Enter the odd number of string!)");
//         return 1;
//     }
//     name = malloc(length * sizeof(name));
//     int i = 0;
//     while(*(temp + i) != '\0'){
//         name[i] = temp[i];
//         i++;
//     }
//     name[length] = '\0';
//     patternString(length, name);

//     free(name);
//     name = NULL;
//     return 0;
// }

// void patternString(int length, char *name){
//     puts("The X pattern of the string: ");
//     char *ptr = name;
//     int temp = length;
//     int j = 0;
//     int i = length - 2;
//     while(ptr < (name + (length / 2))){
//         printf("%*s", j, "");
//         printf("%c", *ptr);
//         printf("%*s", i, "");
//         printf("%c", *(name + temp - 1));
//         temp--;
//         j++;
//         i = i - 2;
//         ptr++;
//         printf("\n");
//     }

//     printf("%*s", j, "");
//     printf("%c", *(name + (length / 2)));
//     printf("\n");
    
//     while(ptr < (name + length - 1)){
//         j--;
//         i = i + 2;
//         temp--;
//         ptr++;
//         printf("%*s", j, "");
//         printf("%c", *(name + temp - 1));
//         printf("%*s", i, "");
//         printf("%c", *(ptr));
//         printf("\n");
//     }
// }

/*  METHOD 2  */

// #include <stdio.h>

// int main(){

//     char string[] = "PROGRAM";
//     int length = sizeof(string) - 1;
//     char *ptr = string;

//     int i = 0;
//     int j = length - 2;
//     int temp = length;
//     while(ptr < (string + length)){
//         if(ptr < (string + (length / 2))){
//             printf("%*s", i , "");
//             printf("%c", *ptr);
//             printf("%*s", j, "");
//             printf("%c", string[temp - 1]);
//             i++;
//             j = j - 2;
//             temp--;
//             ptr++;
//             printf("\n");

//         }
//         else if(ptr == (string + (length / 2))){
//             printf("%*s", i, "");
//             printf("%c", *ptr);
//             ptr++;
//             printf("\n");
//         }
//         else{
//             i--;
//             j = j + 2;
//             temp--;
//             printf("%*s", i, "");
//             printf("%c", string[temp - 1]);
//             printf("%*s", j, "");
//             printf("%c", *ptr);
//             ptr++;
//             printf("\n");
//         }
//     }
//     return 0;
// }


/*  METHOD 3  */

// #include <stdio.h>

// int main(){

//     char string[] = "PROGRAM";
//     int length = sizeof(string) - 1;

//     for(int i = 0; i < length; i++){
//         for(int j = 0; j < length; j++){
//             if(i == j || (i + j) == length - 1){
//                 printf("%c", string[j]);
//             }
//             else{
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }



/*====================================================================================================*/


/*PROBLEM STATEMENT 2*/
/*========================================= SUM OF WEIGHTS ============================================*/

// #include <stdio.h>

// int main(){
//     printf("Enter the number of values: ");
//     int length;
//     scanf("%d", &length);
//     int arr1[length];
//     int arr2[length];

//     printf("Enter the array values: \n");
//     for(int i = 0; i < length; i++){
//         scanf("%d", &arr1[i]);
//     }

//     printf("Original array: ");
//     printf("< ");
//     for(int i = 0; i < length - 1; i++){
//         printf("%d, ", arr1[i]);
//     }
//     printf("%d >", arr1[length - 1]);

//     for(int i = 0; i < length; i++){
//         int square = 0;
//         int flag = 0;
//         while(((square + 1) * (square + 1)) <= *(arr1 + i)){
//             if((square + 1) * (square + 1) == *(arr1 + i)){
//                 arr2[i] = 5;
//                 flag = 1;
//             }
//             square++;
//         }
//         if(flag == 1){
//             continue;
//         }
//         if((*(arr1 + i) % 4) == 0 && (*(arr1 + i) % 6) == 0){
//             arr2[i] = 4;
//         }
//         else if(*(arr1 + i) % 2 == 0){
//             arr2[i] = 3;
//         }
//         else{
//             arr2[i] = 0;
//         }
//     }

//     for(int i = 0; i < length; i++){
//         for(int j = 0; j < length - 1; j++){
//             if(arr2[j] > arr2[j + 1]){
//                 int temp = arr2[j];
//                 arr2[j] = arr2[j + 1];
//                 arr2[j + 1] = temp;

//                 int temp1 = arr1[j];
//                 arr1[j] = arr1[j + 1];
//                 arr1[j + 1] = temp1;
//             }
//         }
//     }

//     printf("\n\nSum of weights: \n");
//     for(int i = 0; i < length - 1; i++){
//         printf("< %d, %d >, ", arr1[i], arr2[i]);
//     }
//     printf("< %d, %d >", arr1[length - 1], arr2[length - 1]);
//     return 0;
// }


/*=======================================================================================================*/


/*PROBLEM STATEMENT 3*/
/*=========================TWO DIMENSIONAL ARRAY AND SEARCH FOR SUBSTRING=================================*/


// #include <stdio.h>
// #include <string.h>
// // #include <stdlib.h>

// int main(){

//     char string[] = "WELCOMETOZOHOCORPORATION";
    
//     int columns = 5;
//     int rows = 5;
//     char (*ptr)[columns] = malloc(rows * sizeof(*ptr));
//     if(ptr == NULL){
//         puts("Memory allocation failed!");
//         return 1;
//     }

//     int index = 0;
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             ptr[i][j] = string[index];
//             index++;
//         }
//     }

//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             printf("%c ", ptr[i][j]);
//         }
//         printf("\n");
//     }
    
//     char substring[5];
//     printf("Enter the sub string: ");
//     scanf("%s", substring);

//     int si;
//     int sj;
//     int ei;
//     int ej;

//     int flag1 = 0;
//     int flag2 = 0;
//     int k = 0;
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             if((*(*(ptr + i) + j) == substring[k]) && (k < strlen(substring))){
//                 if(k == 0){
//                     si = i;
//                     sj = j;
//                     flag1 = 1;
//                 }
//                 else if(k == (strlen(substring) - 1)){
//                     ei = i;
//                     ej = j;
//                     flag2 = 1;
//                 }
//                 k++;
//             }
//             else{
//                 k = 0;
//             }
//             if(flag1 == 1 && flag2 == 1){
//                 printf("starting index (i , j): (%d , %d)", si, sj);
//                 printf("Ending index (i , j): (%d , %d)", ei, ej);

//                 free(ptr);
//                 ptr = NULL;
//                 return 0;
//             }
//         }
//     }

//     flag1 = 0;
//     flag2 = 0;
//     k = 0;
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             if((*(*(ptr + j) + i) == substring[k]) && (k < strlen(substring))){
//                 if(k == 0){
//                     si = j;
//                     sj = i;
//                     flag1 = 1;
//                 }
//                 else if(k == (strlen(substring) - 1)){
//                     ei = j;
//                     ej = i;
//                     flag2 = 1;
//                 }
//                 k++;
//             }
//             else{
//                 k = 0;
//             }
//             if(flag1 == 1 && flag2 == 1){
//                 printf("starting index (i , j): (%d , %d)", si, sj);
//                 printf("Ending index (i , j): (%d , %d)", ei, ej);

//                 free(ptr);
//                 ptr = NULL;
//                 return 0;
//             }
//         }
//     }
// }


/*============================================================================================================*/


/*PROBLEM STATEMENT 4*/
/*============================== TWO DIMENSIONAL ARRAY AND SEARCH FOR SUBSTRING ==============================*/


// #include <stdio.h>
// #include <string.h>

// int main(){

//     char matrix[3][4] = {{'A', 'B','C', 'E'}, {'S', 'F', 'C', 'S'}, {'A', 'D','E', 'E'}};
//     int visited[3][4] = {{0, 0, 0, 0}, {0, 0, 0, 0}, {0, 0, 0, 0}};

//     int rows = 3;
//     int columns = 4;

//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             printf("%c ", matrix[i][j]);
//         }
//         printf("\n");
//     }

//     printf("Enter the string: ");
//     char string[10];
//     scanf("%s", string);
//     int length = strlen(string);

//     int flag = 0;
//     for(int i = 0; i < length; i++){
//         flag = 0;
//         // char *ptr = matrix;
//         for(int j = 0; j < rows; j++){
//             for(int k = 0; k < columns; k++){
//                 if((matrix[j][k] == string[i]) && visited[j][k] == 0){
//                     // matrix[j][k] = '*';
//                     visited[j][k] = 1;
//                     flag = 1;
//                     break;
//                 }
//             } 
//             if(flag == 1){
//                 break;
//             }
//         }
//         if(flag == 0){
//             printf("False");
//             return 0;
//         }
//     }
//     printf("True");
    

//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 51*/
/*========================================== ALTERNATE SORTING ==============================================*/


#include <stdio.h>

int main(){

    int arr[] = {5, 2, 8, 7, 4, 3, 9};
    int length = sizeof(arr) / sizeof(arr[0]);

    int max;
    int min;

    for(int i = 0; i < length - 1; i = i + 2){
        max = i;
        min = i;
        for(int j = i; j < length; j++){
           if(arr[j] > arr[max]){
                max = j;
           } 
           if(arr[j] < arr[min]){
                min = j;
           }
        }
        if(min == i){
            min = max;
        }
        int temp1 = arr[i];
        arr[i] = arr[max];
        arr[max] = temp1;

        int temp2 = arr[i + 1];
        arr[i + 1] = arr[min];
        arr[min] = temp2;
    }

    for(int i = 0; i < length; i++){
        printf("%d ", arr[i]);
    }

}


/*===========================================================================================================*/

/*PROBLEM STATEMENT 6*/
/*==================================== REMOVE UNBALANCED PARENTHESES ========================================*/


// #include <stdio.h>

// int main(){

//     char str[] = "((a)))))))";
//     int length = sizeof(str);
//     int temp[length];
//     char result[length];


//     for(int i = 0; i < length - 1; i++){
//         if(str[i] == '('){

//             int k = i;
//             while(k < length - 1){
//                 if((str[k] == ')') && (temp[k] == 0)){
//                     temp[i] = 1;
//                     temp[k] = 1;
//                     break;
//                 }
//                 k++;
//             }
//         }
//         else if(str[i] != ')'){
//             temp[i] = 1;
//         }
//     }

//     int j = 0;
//     for(int i = 0; i < length - 1; i++){
//         if(temp[i] == 1){
//             result[j] = str[i];
//             j++;
//         }
//     }
//     result[j] = '\0';
//     printf("%s", result);
//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 7*/
/*========================================= DISTANCE AND PETROL =============================================*/


// #include <stdio.h>
// #define loss 1
// int main(){

//     int x = 2;
//     int distance[] = {1, 5, 3};
//     int petrol[] = {6, 4, 2};

//     int length = sizeof(distance) / sizeof(distance[0]);

//     for(int i = 0; i < length; i++){
//         if(distance[i] < x){
//             x = (x - (distance[i] * loss)) + petrol[i];
//         }
//         else{
//             printf("Remaining petrol is less than the current distance!");
//         }
//     }

//     printf("Remaining Petrol in car is %d liters", x);
//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 8*/
/*============================================ NUMBER IN WORDS ==============================================*/


// #include <stdio.h>

// int main(){

     
//     return 0;
// }

/*===========================================================================================================*/

/*PROBLEM STATEMENT 21*/
/*      Given an integer n, break it into the sum of k positive integers, where k >= 2, and maximize 
                the product of those integers. Return the maximum product you can get.                       */


// #include <stdio.h>

// int main(){

//     int n;
//     printf("Enter the number: ");
//     scanf("%d", &n);
//     int no_of_mul = (n / 3);
//     int max_val = 3;
//     int mod = n % 3;
//     int remain_val = n - (no_of_mul * 3);

//     if((2 <= n) && (n <= 5)){
//         no_of_mul = (n / 2);
//         max_val = (n - no_of_mul) *  no_of_mul;
//         printf("%d", max_val);
//         return 0;
//     }
//     else if(remain_val == 1){
//         for(int i = 1; i < (no_of_mul - 1); i++){
//         max_val = max_val * 3;
//         }

//         max_val = max_val * (mod + 3);
//         printf("%d", max_val);
//         return 0;
//     }
//     else if(remain_val == 0){
//         for(int i = 1; i < no_of_mul; i++){
//         max_val = max_val * 3;
//         }

//         printf("%d", max_val);
//         return 0;
//     }
//     else{
//         for(int i = 1; i < no_of_mul; i++){
//         max_val = max_val * 3;
//         }

//         max_val = max_val * remain_val;
//         printf("%d", max_val);
//         return 0;      
//     }
   
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 22*/
/*=========================================== ROTATE THE MATRIX =============================================*/


// #include <stdio.h>

// int main(){

//     int matrix[4][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};

//     printf("The original matrix:\n");
//     for(int i = 0; i < 4; i++){
//         for(int j = 0; j < 4; j++){
//             printf("%d ", matrix[i][j]);
//         }
//         printf("\n");
//     }

//     printf("After rotate the matrix:\n");
//     int i = 0;
//     int j = 1;
//     while((i != 0) || (j != 0)){
//         if(j < 3 && i < 3 && j != 0){
//             int temp = matrix[0][0];
//             matrix[0][0] = matrix[i][j];
//             matrix[i][j] = temp;
//             j++;
//         }
//         else if(j == 3 && i < 3){
            
//             int temp = matrix[0][0];
//             matrix[0][0] = matrix[i][j];
//             matrix[i][j] = temp;
//             i++;
//         }
//         else if(i == 3 && j > 0){
            
//             int temp = matrix[0][0];
//             matrix[0][0] = matrix[i][j];
//             matrix[i][j] = temp;
//             j--;
                
            
//         }
//         else if(j == 0){
            
//             int temp = matrix[0][0];
//             matrix[0][0] = matrix[i][j];
//             matrix[i][j] = temp;
//             i--;
//         }
//     }

//     i = 1;
//     j = 2;
//     while((i != 1) || (j != 1)){
//         if(j == 2 && i <= 2){
//             int temp = matrix[1][1];
//             matrix[1][1] = matrix[i][j];
//             matrix[i][j] = temp;
//             i++;
//         }
//         else if( i > 2){
//             i--;
//             j--;
//             int temp = matrix[1][1];
//             matrix[1][1] = matrix[i][j];
//             matrix[i][j] = temp;
//             i--;
//         }
        
//     }

//     for(int i = 0; i < 4; i++){
//         for(int j = 0; j < 4; j++){
//             printf("%d ", matrix[i][j]);
//         }
//         printf("\n");
//     }
        
//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 27*/
/*=========================================== PERMUTATIONS ==================================================*/


// #include <stdio.h>

// int recursion(char arr[], int length, int i){
//     if(i == length){
//         return 0;
//     }

//     for(int j = 0; j < length; j++){
//         if((i != 2) || (j != 2 - 1)){
//             if(i != j){
//                 int temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;
//                 printf("%s ", arr);
//             }
//         }
//         else{
//             int temp = arr[i - 2];
//             arr[i - 2] = arr[j];
//             arr[j] = temp;
//             printf("%s ", arr);
//         }

//     }
//     i++;
//     recursion(arr, length, i);
// }

// int main(){

//     char arr[] = "ABC";
//     int length = sizeof(arr) - 1;
//     recursion(arr, length, 0);
//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 33*/
/*===================================== NUMBER SYSTEM OF 3 AND 4 ============================================*/


// #include <stdio.h>
// #include <math.h>
// #include <stdlib.h>

// void print(char n1, char n2, char *ptr, int power){

//     power++;
//     int columns = pow(2, power);
//     char *ptr2[power] = malloc(columns * sizeof(*ptr2));

//     free(ptr2)
//     print();
// }
// int main(){

//     int n;

//     char n1 = '3';
//     char n2 = '4';
//     int power = 1;
//     char *ptr = malloc(pow(2, power) * sizeof(*ptr));
    
//     print(n1, n2, ptr, power);
//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 43 */
/*=========================================== Linked List ===================================================*/


// #include <stdio.h>

// typedef struct Node{

//     int value;
//     struct Node *next;
// }Node;

// int main(){

//     Node n1, n2, n3, n4, n5;

//     n1.value = 1;
//     n2.value = 2;
//     n3.value = 0;
//     n4.value = 0;
//     n5.value = 1;

//     n1.next = &n2;
//     n2.next = &n3;
//     n3.next = &n4;
//     n4.next = &n5;
//     n5.next = NULL;

//     Node *head = &n1;

//     while(head -> next != NULL){
//         printf("%d ", head -> value);
//         head = head -> next;
//         if(head -> next == NULL){
//             printf("%d", head -> value);
//         }
//     }

//     printf("\n\n");

//     head = &n1;

//     Node *previous = NULL;
//     Node *current = &n1;
//     Node *Next = current -> next;

//     int found = 0;
//     while(Next != NULL){
//         found = 0;
//         while(Next != NULL){
//             if((current -> value > Next -> value) && (Next -> next != NULL)){
//                 if(previous == NULL){
//                     found = 1;
//                     head = current -> next;

//                     Node *temp = Next -> next;
//                     Next -> next = current;
//                     current -> next = temp;
//                     previous = Next;

//                     current = current;
//                     Next = current -> next;
//                 }
//                 else{
//                     found = 1;
//                     previous -> next = Next;
//                     Node *temp = Next -> next;
//                     Next -> next = current;
//                     current -> next = temp;

//                     previous = Next;
//                     current = current;
//                     Next = current -> next;
//                 }
//             }
//             else if((current -> value > Next -> value) && (Next -> next == NULL)){
//                 found = 1;
//                 previous -> next = Next;
//                 Next -> next = current;
//                 current -> next = NULL;
//                 previous = Next;

//                 Next = NULL;
//             }
//             else{
//                 previous = current;
//                 current = previous -> next;
//                 Next = current -> next;
//             }
//         }
//         previous = NULL;
//         current = head;
//         Next = current -> next;

//         if(found == 0){
//             Next = NULL;
//         }
//     }

//     while(head -> next != NULL){
//         printf("%d ", head -> value);
//         head = head -> next;
//         if(head -> next == NULL){
//             printf("%d", head -> value);
//         }
//     }


//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 52*/
/*========================================= Check the SubString =============================================*/


// #include <stdio.h>

// int main(){

//     char str1[] = "adsd";
//     char str2[] = "ad";

//     int length = sizeof(str1) - 1;

//     int count = 0;
//     for(int i = 0; i < length; i++){
//         if(str2[i] == str1[i]){
//             count++;
//         }
//         else if((i - 1) >= 0){
//             if(str2[i] == '\\' && str2[i - 1] != '*'){
//                 count++;
//                 i++;
//             }
//         }
//         else if(str2[i] == '*'){
//             count++;
//         }
//     }

//     if(count == length){
//         printf("Yes");
//     }
//     else{
//         printf("No");
//     }
    
//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 53*/
/*================================================ Pattern ==================================================*/


// #include <stdio.h>

// int main(){

//     int n;
//     printf("Enter the number: ");
//     scanf("%d", &n);

//     for(int i = 1; i <= n; i++){
//         int sum = i;
//         printf("%d ", sum);
//         for(int j = n; j > i; j--){
//             sum = sum + j;
//             printf("%d ", sum);
//         }
//         printf("\n");
//     }
//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 54*/
/*========================================= Reverse the string ==============================================*/


// #include <stdio.h>

// int main(){


//     char str[] = "asak 213 afkj !  : ; a 1 ";
//     printf("%s\n", str);
//     int length = sizeof(str) - 1;

//     int j = length - 1;
//     int found = 0;
//     for(int i = 0; i < length ; i++){
//         found = 0;
//         if(str[i] >= '0' && str[i] <= '9'){
//             found = 1;
//         }
//         else if(str[i] >= 'a' && str[i] <= 'z'){
//             found = 1;
//         }

//         if(found == 1){
//             int reverseFound = 0;
//             if(str[j] >= '0' && str[j] <= '9'){
//                 reverseFound = 1;
//             }
//             else if(str[j] >= 'a' && str[j] <= 'z'){
//                 reverseFound = 1;
//             }

//             if(reverseFound == 1){
//                 printf("%c", str[j]);
//                 j--;
//             }
//             else{
//                 for(int k = j; k >= 0; k--){
//                     reverseFound = 0;
//                     if(str[k] >= '0' && str[k] <= '9'){
//                         reverseFound = 1;
//                     }
//                     else if(str[k] >= 'a' && str[k] <= 'z'){
//                         reverseFound = 1;
//                     }
//                     if(reverseFound == 1){
//                         printf("%c", str[k]);
//                         j--;
//                         break;
//                     }
//                     j--;
//                 }
//             }
//         }
//         else{
//             printf("%c", str[i]);
//         }
//     }

//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 55*/
/*============================================ Count Numbers ================================================*/


// #include <stdio.h>

// int main(){

//     int arr[] = {2, 3, 2, 6, 1, 6, 2};
//     int length = sizeof(arr) / sizeof(arr[0]);

//     int count = 0;
//     int found = 0;
//     for(int i = 0; i < length; i++){
//         found = 0;
//         count = 0;
//         for(int k = i; k >= 0; k--){
//             if(arr[i] == arr[k] && i != k){
//                 found = 1;
//             }
//         }
//         if(found == 0){
//             for(int j = 0; j < length; j++){
//                 if(arr[i] == arr[j]){
//                     count++;
//                 }
//             }
//             printf("%d - %d\n", arr[i], count);
//         }
//     }

//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 56*/
/*===================================== Multiplication of Two Numbers =======================================*/


// #include <stdio.h>

// int main(){

//     int num1;
//     int num2;

//     printf("Enter the first number: ");
//     scanf("%d", &num1);
//     printf("Enter the second number: ");
//     scanf("%d", &num2);

//     int result = 0;
//     int found = 0;
//     if(num1 < num2){
//         found = 1;
//     }
//     if(found == 1){
//         for(int i = 0; i < num1; i++){
//             result += num2;
//         }
//     }
//     else{
//         for(int i = 0; i < num2; i++){
//             result += num1;
//         }
//     }

//     printf("%d", result);

//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 57*/
/*======================================= Minimum Number of jumps ===========================================*/


// #include <stdio.h>

// int main(){

//     int arr[] = {2, 1, 3, 2, 1, 4};
//     int length = sizeof(arr) / sizeof(arr[0]);

//     int count = 1;
//     int max = arr[0];
//     for(int i = 1; i <= arr[0]; i++){
//         max = arr[0];
//         if((max + arr[i]) >= (length - 1)){
//             max = max + arr[i];
//             count++;
//         }
//     }

//     printf("%d", count);
//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 58*/
/*===================================== Longest Consecutive Sequence ========================================*/


// #include <stdio.h>

// int main(){

//     int arr[] = {1, 2, 5, 3, 9, 7, 10, 8, 1, 1, 1};
//     int length = sizeof(arr) / sizeof(arr[0]);

//     int count = 0;
//     int newCount = 0;
//     int j = 0;
//     for(int i = 0; i < length; i++){
//         count = 1;
//         int sum = arr[i];
//         j = 0;
//         while(j < length){
//             int found = 0;
//             if((sum + 1) == arr[j]){
//                 found = 1;
//                 count++;
//                 sum = sum + 1;
//                 j++;
//             }
//             if(found == 1){
//                 j = 0;
//             }
//             j++;
//         }
//         if(newCount < count){
//             newCount = count;
//         }
    
//     }
//     printf("%d", newCount);
//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 59*/
/*===================================== First Non - Repeating Character =====================================*/


// #include <stdio.h>

// int main(){

//     char str[] = "ppacdd";
//     printf("%s\n", str);
//     int length = sizeof(str) - 1;

//     int found = 0;
//     for(int i = 0; i < length; i++){
//         found = 0;
//         for(int j = 0; j < length; j++){
//             if((str[i] == str[j]) && (i != j)){
//                 found = 1;
//                 break;
//             }
//         } 
//         if(found == 0){
//             printf("%c", str[i]);
//             return 0;
//         }
//     }
    
//     printf("%d", -1);
//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 60*/
/*======================================= Merge overlapping intervals =======================================*/


// #include <stdio.h>
// #include <stdlib.h>

// int main(){

//     int arr[][2] = {{2, 5}, {4, 9}, {8, 14}, {13, 18}, {17, 23}, {21, 25}, {24, 31}};

//     int rows = 7;
//     int columns = 2;


//     int **ptr = malloc(rows * sizeof(*ptr));
//     for(int i = 0; i < rows; i++){
//         ptr[i] = malloc(columns * sizeof(*(ptr[i])));
//     }

//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             ptr[i][j] = arr[i][j];
//         }
//     }

//     int start = **ptr;
//     int current = *(*(ptr) + 1);

//     int **temp = ptr;
//     int next;
//     printf("[");
//     while(ptr < (temp + rows - 1)){
//         ptr++;
//         next = **ptr;
//         if(current < next){
//             printf("[%d, %d], ", start, current);
//             start = next;
//         }
//         current = *(*(ptr) + 1);
//         if(next == **(temp + rows - 1)){
//             printf("[%d, %d]] ", start, current);
//         }
//     }

//     ptr = temp;
//     for(int i = 0; i < rows; i++){
//         free(ptr[i]);
//     }   

//     free(ptr);

//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 63*/
/*=================================== Sort Array by Frequency of Elements ===================================*/


// #include <stdio.h>

// typedef struct Node{

//     int value;
//     struct Node *next;
// }Node;
// int main(){

//     Node n1, n2, n3, n4, n5, n6, n7, n8, n9, n10;

//     n1.value = 4;
//     n2.value = 5;
//     n3.value = 6;
//     n4.value = 5;
//     n5.value = 4;
//     n6.value = 3;
//     n7.value = 2;
//     n8.value = 5;
//     n9.value = 4;
//     n10.value = 6;

//     n1.next = &n2;
//     n2.next = &n3;
//     n3.next = &n4;
//     n4.next = &n5; 
//     n5.next = &n6; 
//     n6.next = &n7;
//     n7.next = &n8;
//     n8.next = &n9;
//     n9.next = &n10;
//     n10.next = NULL;

//     Node *head = &n1;
//     while(head -> next != NULL){
//         printf("%d ", head -> value);
//         head = head -> next;
//         if(head -> next == NULL){
//             printf("%d", head -> value);
//         }
//     }

//     printf("\n");
//     head = &n1;
//     Node *previous = NULL;
//     Node *current = head;
//     Node *Next = current -> next;

//     int found = 0;
//     while(Next != NULL){
//         found = 0;
//         while(Next != NULL){
//             if(((current -> value) < (Next -> value)) && Next -> next != NULL){
//                 found = 1;
//                 if(previous == NULL){
//                     head = current -> next;
//                     Node *temp = Next -> next;
//                     current -> next = temp;
//                     Next -> next = current;

//                     previous = Next;
//                     current = current;
//                     Next = current -> next;
//                 }
//                 else{
//                     previous -> next = Next;
//                     Node *temp = Next -> next;
//                     current -> next = temp;
//                     Next -> next = current;

//                     previous = Next;
//                     current = current;
//                     Next = current -> next;
//                 }
//             }
//             else if(((current -> value) < (Next -> value)) && Next -> next == NULL){
//                 found = 1;
//                 previous -> next = Next;
//                 current -> next = NULL;
//                 Next -> next = current;

//                 Next = NULL;
//             }
//             else{
//                 previous = current;
//                 current = previous -> next;
//                 Next = current -> next;
//             }
//         }

//         previous = NULL;
//         current = head;
//         Next = current -> next;
//         if(found == 0){
//             Next = NULL;        
//         }
//     }

//     while(head -> next != NULL){
//         printf("%d ", head -> value);
//         head = head -> next;
//         if(head -> next == NULL){   
//             printf("%d", head -> value);
//         }
//     }

//     // Node *val1 = head;
//     // Node *val2 = head -> next;
//     // int preCount = 0;
//     // int newCount = 0;

//     // while(Next != NULL){
//     //     while((val1 -> value == val2 -> value) && val2 -> next != NULL){
//     //         preCount++;
//     //         val2 = val2 -> next;
//     //         if(val2 -> next == NULL){
//     //             if(val1 -> value == val2 -> value){
//     //                 preCount++;
//     //             }
//     //         }
//     //     }
//         // if(newCount < preCount){
//         //     newCount = preCount
//         //     Node *temp = val1;
//         //     Node *previous = temp;
//         //     for(int i = 0; i < preCount; i++){
//         //         previous = temp;
//         //         temp = temp -> next;
//         //     }
//         //     temp -> next = head;

//         // }
//     // }
//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 64*/
/*======================================== Square Number Pattern ============================================*/


// #include <stdio.h>

// int main(){

//     int n;
//     printf("Enter the number: ");
//     scanf("%d", &n);

//     int length = (n - 1) + n;
//     for(int i = 0; i < length; i++){
//         for(int j = 0; j < length; j++){
//             printf("%d ", n);
//         }
//         printf("\n");
//     }
//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 71*/
/*====================================== Merged Two Sorted Arrays ===========================================*/


// #include <stdio.h>

// int main(){

//     int A[] = {4, 5, 9, 10, 45, 65};
//     int B[] = {1};

//     int lengthOfA = sizeof(A) / sizeof(A[0]);
//     int lengthOfB = sizeof(B) / sizeof(B[0]);

//     int found = 0;
//     for(int i = 0; i < lengthOfA; i++){
//         found = 0;
//         for(int j = 0; j < lengthOfB; j++){
//             if(A[i] > B[j]){
//                 int temp = A[i];
//                 A[i] = B[j];
//                 B[j] = temp;
//                 found = 1;
//             }
//         }
//         if(found == 1){
//             int j = 0;
//             while(j < (lengthOfB - 1)){
//                 if(B[j] > B[j + 1]){
//                     int temp = B[j + 1];
//                     B[j + 1] = B[j];
//                     B[j] = temp;
//                 }
//                 j++;
//             }
//         }
//     }


//     for(int i = 0; i < lengthOfA; i++){
//         printf("%d ", A[i]);
//     }
//     printf("\n");
//     for(int i = 0; i < lengthOfB; i++){
//         printf("%d ", B[i]);
//     }
//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 72*/
/*=========================================== Encryption Pattern ============================================*/


// #include <stdio.h>

// int main(){

//     char str[] = "aagggiuuuoookkkk";
//     int length = sizeof(str) - 1;
//     int count = 0;

//     for(int i = 0; i < length; i = i + count){
//         count = 1;
//         for(int j = i + 1; j < length; j++){
//             if(str[i] == str[j]){
//                 count++;
//             }
//             else{
//                 break;
//             }
//         }
//         printf("%c%d", str[i], count);
//     }

//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 73*/
/*====================================== Subarray with a Given Sum ==========================================*/


// #include <stdio.h>

// int main(){

//     int arr[] = {1, 4, 20, 3, 10, 38, 29, 9, 2, 39, 4};
//     int target = 45;
//     int length = sizeof(arr) / sizeof(arr[0]);

//     int sum = 0;
//     int indexStart;
//     int indexEnd;
//     int found = 0;
//     for(int i = 0; i < length; i++){
//         sum = arr[i];
//         indexStart = i;
//         for(int j = i + 1; j < length; j++){
//             sum += arr[j];
//             if(sum == target){
//                 found = 1;
//                 indexEnd = j;
//                 break;
//             }
//         }
//         if(found == 1){
//             printf("Indices %d to %d", indexStart, indexEnd);
//             return 0;
//         }
//     } 

//     printf("%d", -1);
//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 74*/
/*========================================= Next Greater Element ============================================*/


// #include <stdio.h>

// int main(){

//     int arr[] = {4, 2, 28, 4, 29, 4, 5, 24};
//     int length = sizeof(arr) / sizeof(arr[0]);

//     int found = 0;
//     for(int i = 0; i < length; i++){
//         if(i == length - 1){
//             printf("%d -> %d", arr[i], -1);
//             return 0;
//         }
//         found = 0;
//         for(int j = i + 1; j < length; j++){
//             if(arr[i] < arr[j]){
//                 printf("%d -> %d, ", arr[i], arr[j]);
//                 found = 1;
//                 break;
//             }
//         }
//         if(found == 0){
//             printf("%d -> %d, ", arr[i], -1);
//         }
//     }
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 76*/
/*======================================== Count Bits in an Integer =========================================*/


// #include <stdio.h>

// int main(){

//     int n = 10;
//     // printf("Enter the number: ");
//     // scanf("%d", &n);

//     int num;
//     int count = 0;
//     while(n != 0){
//         num = n % 2;
//         if(num == 1){
//             count++;
//         }
//         n = n / 2;
//     }

//     printf("%d", count);
//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 77*/
/*============================================ Equilibrium Index ============================================*/


// #include <stdio.h>

// int main(){

//     int arr[] = {-10, 5, 2, 3, 0, 4, -4, 0, 0};
//     int length = sizeof(arr) / sizeof(arr[0]);

//     int leftSum = 0;
//     int rightSum = 0;
//     for(int i = 1; i < length; i++){
//         rightSum += arr[i];
//     }
//     for(int i = 0; i < length - 1; i++){
//         leftSum += arr[i];
//         rightSum -= arr[i + 1];
//         if(leftSum == rightSum){
//             printf("%d", i + 1);
//             return 0;
//         }
//     }

//     printf("%d", -1);
//     return 0;
// }


/*===========================================================================================================*/

/*PROBLEM STATEMENT 78*/
/*=================================== Longest Palindromic Substring =========================================*/


// #include <stdio.h>

// int main(){

//     char str[] = "haaamalayalamhaaahhaaiaahheeh";
//     int length = sizeof(str) - 1;

//     int left;
//     int right = length - 1;
//     int start;
//     int end;
//     int previousCount = 0;
//     int count = 0;
//     int found = 0;
//     for(int i = 0; i < length; i++){
//         previousCount = 0;
//         for(int j = length - 1; j >= 0; j--){
//             found = 0;
//             left = i;
//             right = j;
//             while(left < right){
//                 if(str[left] == str[right]){
//                     previousCount++;
//                     left++;
//                     right--;
//                 }
//                 else{
//                     found = 1;
//                     previousCount = 0;  
//                     break;
//                 }
//             }
//             if((previousCount > count) && (found == 0)){
//                 count = previousCount;
//                 start = i;
//                 end = j;
//             }
//         }
//     }

//     for(int i = start; i <= end; i++){
//         printf("%c", str[i]);
//     }
//     return 0;
// }