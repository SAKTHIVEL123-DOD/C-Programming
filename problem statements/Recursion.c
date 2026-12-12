// #include <stdio.h>

// int sumOfNaturalNums(int);

// int main(){

//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d", &n);

//     printf("%d",sumOfNaturalNums(n));
//     return 0;
// }

// int sumOfNaturalNums(int n){

//     if(n == 0)
//         return 0;

//     return n + sumOfNaturalNums(n-1);
// }

// #include <stdio.h>

// void sumOfEvenNaturalNums(int, int*);

// int main(){

//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d", &n);

//     int total = 0;
//     sumOfEvenNaturalNums(n, &total);
//     printf("%d", total);

//     return 0;
// }

// void sumOfEvenNaturalNums(int n, int *total){

//     if(n == 0){
//         return;
//     }

//     if((n % 2) == 0){
//         *total += n;
//     }
//     sumOfEvenNaturalNums(n - 1, total);
// }

// #include <stdio.h>

// int sumOfOddNaturalNums(int);

// int main(){

//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d", &n);

//     int total = sumOfOddNaturalNums(n);

//     printf("%d", total);
//     return 0;
// }

// int sumOfOddNaturalNums(int n){

//     if(n == 0){
//         return 0;
//     }

//     if((n % 2) != 0){
//         return (n + sumOfOddNaturalNums(n - 1));
//     }
//     else{
//         return sumOfOddNaturalNums(n - 1);
//     }
// }

// #include <stdio.h>

// int factorial(int);

// int main(){

//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d", &n);

//     int result = factorial(n);

//     printf("%d", result);

//     return 0;
// }

// int factorial(int n){

//     if(n == 0){
//         return 1;
//     }

//     return (n * factorial(n - 1));
// }

// #include <stdio.h>

// int sumDigits(int);

// int main(){

//     int n;
//     printf("Enter the number: ");
//     scanf("%d", &n);

//     int result = sumDigits(n);
//     printf("%d", result);

//     return 0;
// }

// int sumDigits(int n){

//     if(n == 0){
//         return 0;
//     }

//     return ((n % 10) + sumDigits(n / 10));
// }

// #include <stdio.h>

// void reverseDigits(int, int*);

// int main(){

//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d", &n);

//     int reverse = 0;
//     reverseDigits(n, &reverse);

//     printf("%d", reverse);

//     return 0;
// }

// void reverseDigits(int n, int *reverse){

//     if(n == 0)
//         return;


//     *reverse = (*reverse * 10) + (n % 10);
//     reverseDigits(n / 10, reverse);
// }

// #include <stdio.h>

// void reverseNum(int);

// int reverse = 0;

// int main(){

//     int n;
//     printf("Enter the value: ");
//     scanf("%d", &n);

//     reverseNum(n);

//     printf("%d", reverse);
//     return 0;
// }

// void reverseNum(int n){

//     if(n == 0){
//         return;
//     }

//     reverse = (reverse * 10) + (n % 10);
//     reverseNum(n / 10);
// }

// #include <stdio.h>

// int countDigits(int);
 
// int main(){

//     int n;
//     printf("Enter the value: ");
//     scanf("%d", &n);

//     int count = countDigits(n);
//     printf("%d", count);
//     return 0;
// }

// int countDigits(int n){

//     if(n < 10){
//         return 1;
//     }

//     return 1 + countDigits(n / 10);
// }

// #include <stdio.h>

// int power(int, int);

// int main(){

//     int base;
//     printf("Enter the base value: ");
//     scanf("%d", &base);

//     int exponential;
//     printf("Enter the exponential value: ");
//     scanf("%d", &exponential);

//     int result = power(base, exponential);
//     printf("%d", result);

//     return 0;
// }

// int power(int base, int exponential){

//     if(exponential == 0){
//         return 1;
//     }

//     return base * power(base, (exponential - 1));
// }

// #include <stdio.h>

// int gcd(int, int);

// int main(){

//     int a;
//     printf("Enter the number of a: ");
//     scanf("%d", &a);

//     int b;
//     printf("Enter the number of b: ");
//     scanf("%d", &b);

//     int result = gcd(a, b);
//     printf("%d", result);

//     return 0;
// }

// int gcd(int a, int b){
//     if(b == 0){
//         return a;
//     }

//     return gcd(b, (a % b));
// }

// #include <stdio.h>

// int fibonacci(int n);

// int main(){

//     int n;
//     printf("Enter the value: ");
//     scanf("%d", &n);

//     int result = fibonacci(n);
//     printf("%d", result);
//     return 0;
// }

// int fibonacci(int n){
//     if(n == 0){
//         return 0;
//     }
//     if(n == 1){
//         return 1;
//     }

//     return fibonacci(n - 1) + fibonacci(n - 2);
// }

// #include <stdio.h>

// int fibonacci(int n);

// int memo[100];
// int calculated[100] = {0};

// int main(){

//     int n;
//     printf("Enter the value: ");
//     scanf("%d", &n);
    
//     int result = fibonacci(n);
//     printf("%d", result);
//     return 0;
// }

// int fibonacci(int n){
//     if(n == 0){
//         return 0;
//     }
//     if(n == 1){
//         return 1;
//     }
//     if(calculated[n] == 1){
//         return memo[n];
//     }

//     memo[n] = fibonacci(n - 1) + fibonacci(n - 2);
//     calculated[n] = 1;

//     return memo[n];
// }

// #include <stdio.h>

// void reverseString(char[], int);

// int main(){

//     char str[100];
//     printf("Enter the string: ");
//     fgets(str, sizeof(str), stdin);

//     int length = 0;
//     while(str[length] != '\n'){
//         length++;
//     }
//     str[length] = '\0';
//     length -= 1;

//     reverseString(str, length);
//     return 0;
// }

// void reverseString(char str[], int length){

//     if(length < 0){
//         return;
//     }
    
//     printf("%c", str[length]);
//     reverseString(str, length - 1);
// }  

// #include <stdio.h>

// int checkPalindrom(char[], int, int);

// int main(){

//     char str[100];
//     printf("Enter the string: ");
//     fgets(str, sizeof(str), stdin);

//     int length = 0;
//     while(str[length] != '\n'){
//         length++;
//     }
//     str[length] = '\0';

//     length -= 1;

//     int start = 0;
//     int end = length;

//     int result = checkPalindrom(str, start, end);

//     if(result == 0){
//         printf("This is a palindrome!");
//     }
//     else{
//         printf("This is not a palindrome!");
//     }

//     return 0;
// }

// int checkPalindrom(char str[], int start, int end){
//     if(start > end){
//         return 0;
//     }
//     if(str[start] == str[end]){
//         start++;
//         end--;
//     }
//     else{
//         return 1;
//     }

//     return checkPalindrom(str, start, end);
// }


// #include <stdio.h>

// int binarySearch(int[], int, int, int);

// int main(){

//     int arr[] = {10, 20, 30, 40, 50};
//     int left = 0;
//     int right = (sizeof(arr) / sizeof(arr[0])) - 1;

//     int target;
//     printf("Enter the target: ");
//     scanf("%d", &target);

//     int result = binarySearch(arr, left, right, target);
//     if(result == -1){
//         printf("Element not found!");
//     }
//     else{
//         printf("Element found at %d", result);
//     }
//     return 0;
// }

// int binarySearch(int arr[], int left, int right, int target){

//     if(left > right){
//         return -1;
//     }

//     int mid = (left + right) / 2;
//     if(arr[mid] == target){
//         return mid;
//     }
//     else if(arr[mid] > target){
//         right = mid - 1;
//     }
//     else{
//         left = mid + 1;
//     }

//     return binarySearch(arr, left, right, target);
// }

// #include <stdio.h>

// void towerOfHanoi(int, char, char, char);

// int main(){

//     char source = 'A';
//     char auxiliary = 'B';
//     char destination = 'C';

//     int n  = 3;
//     towerOfHanoi(n, source, auxiliary, destination);
//     return 0;
// }

// void towerOfHanoi(int n, char source, char auxiliary, char destination){
//     if(n == 0){
//         return;
//     }
//     towerOfHanoi(n - 1, source, destination, auxiliary);
//     printf("Move disk %c to %c\n", source, destination);
//     towerOfHanoi(n - 1, auxiliary, source, destination);
// }


// #include <stdio.h>

// void towerOfHanoi(int, char, char, char);

// int main(){

//     char source = 'A';
//     char auxiliary = 'B';
//     char destination = 'C';

//     int n;
//     printf("Enter the number of disks: ");
//     scanf("%d", &n);

//     towerOfHanoi(n, source, auxiliary, destination);

//     return 0;
// }

// void towerOfHanoi(int n, char source, char auxiliary, char destination){

//     if(n == 0){
//         return;
//     }

//     towerOfHanoi(n - 1, source, destination, auxiliary);
//     printf("Move %c to %c\n", source, destination);
//     towerOfHanoi(n - 1, auxiliary, source, destination);
// }

// #include <stdio.h>

// void towerOfHanoi(int, char, char, char);

// int main(){

//     int n;
//     printf("Enter the number of disks: ");
//     scanf("%d", &n);

//     char source = 'A';
//     char auxiliary = 'B';
//     char destination = 'C';

//     towerOfHanoi(n, source, auxiliary, destination);

//     return 0;
// }

// void towerOfHanoi(int n, char source, char auxiliary, char destination){

//     if(n == 0){
//         return;
//     }

//     towerOfHanoi(n - 1, source, destination, auxiliary);
//     printf("Move %c to %c\n", source, destination);
//     towerOfHanoi(n - 1, auxiliary, source, destination);
// }

// #include <stdio.h>
// #include <stdlib.h>

// void mergeSort(int[], int, int);
// void merge(int [], int, int, int);

// int main(){
    
//     int arr[] = {8, 3, 6, 2};
//     int length = sizeof(arr) / sizeof(arr[0]);
//     printf("%d\n", length);

//     printf("Original Array: ");
//     for(int i = 0; i < length; i++){
//         printf("%d ", arr[i]);
//     }
//     printf("\n");

//     mergeSort(arr, 0, length - 1);

//     printf("Sorted Array: ");
//     for(int i = 0; i < length; i++){
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }

// void mergeSort(int arr[], int left, int right){

//     if(left >= right){
//         return;
//     }

//     int mid = left + (right - left) / 2;

//     mergeSort(arr, left, mid);
//     mergeSort(arr, mid + 1, right);

//     merge(arr, left, mid, right);
// }

// void merge(int arr[], int left, int mid, int right){

//     int n1 = mid - left + 1;
//     int n2 = right - mid;

//     int *L = malloc(n1 * sizeof(*L));
//     int *R = malloc(n2 * sizeof(*R));

//     if((L == NULL) || (R == NULL)){
//         free(L);
//         free(R);
//         printf("Can't allocated the memory!");
//         return;
//     }

//     for(int i = 0; i < n1; i++){
//         L[i] = arr[left + i];
//     }
//     for(int i = 0; i < n2; i++){
//         R[i] = arr[mid + 1 + i];
//     }

//     int i = 0, j = 0, k = left;

//     while((i < n1) && (j < n2)){
//         if(L[i] < R[j]){
//             arr[k] = L[i];
//             i++;
//         }
//         else{
//             arr[k] = R[j];
//             j++;
//         }
//         k++;
//     }

//     while(i < n1){
//         arr[k] = L[i];
//         i++;
//         k++;
//     }

//     while(j < n2){
//         arr[k] = R[j];
//         j++;
//         k++;
//     }

//     free(L);
//     free(R);

//     return;   
// }

// #include <stdio.h>
// #include <stdlib.h>
// #include <time.h>

// void quickSort(int[], int, int);
// void partition(int[], int, int, int*, int*);

// int main(){

//     int arr[] = {5, 5, 5, 5, 5};
//     int length = sizeof(arr) / sizeof(arr[0]);

//     srand((unsigned int) time(NULL));
//     quickSort(arr, 0, length - 1);

//     for(int i = 0; i < length; i++){
//         printf("%d ", arr[i]);
//     } 
//     return 0;
// }

// void quickSort(int arr[], int low, int high){

//     if(low >= high){
//         return;
//     }

//     int ltResult;
//     int htResult;

//     partition(arr, low, high, &ltResult, &htResult);

//     quickSort(arr, low, ltResult - 1);
//     quickSort(arr, htResult + 1, high);
// }

// void partition(int arr[], int low, int high, int *ltResult, int *htResult){

//     int randomIndex = low + rand() % (high - low + 1);

//     int temp = arr[randomIndex];
//     arr[randomIndex] = arr[high];
//     arr[high] = temp;

//     int pivot = arr[high];

//     int mid = low;
//     int lt = low;
//     int ht = high;

//     while(mid <= ht){
//         if(arr[mid] < pivot){
//             temp = arr[lt];
//             arr[lt] = arr[mid];
//             arr[mid] = temp;

//             lt++;
//             mid++;
//         }
//         else if(arr[mid] == pivot){
//             mid++;
//         }
//         else{
//             temp = arr[mid];
//             arr[mid] = arr[ht];
//             arr[ht] = temp;

//             ht--;
//         }
//     }

//     *ltResult = lt;
//     *htResult = ht;
// }

// #include <stdio.h>
// #include <stdlib.h>
// #include <time.h>

// void quickSort(int[], int, int);
// void partition(int[], int, int, int*, int*);

// int main(){

//     int arr[] = {2, 1, 3, 5, 2, 0};
//     int length = sizeof(arr) / sizeof(arr[0]);

//     srand((unsigned int) time(NULL));
//     quickSort(arr, 0, length - 1);

//     for(int i = 0; i < length; i++){
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }

// void quickSort(int arr[], int low, int high){

//     if(low >= high){
//         return;
//     }
//     int ltResult;
//     int htResult;

//     partition(arr, low, high, &ltResult, &htResult);
//     quickSort(arr, low, ltResult - 1);
//     quickSort(arr, htResult + 1, high);
// }

// void partition(int arr[], int low, int high, int *ltResult, int *htResult){

//     int randomIndex = low + rand() % (high - low + 1);
//     int temp = arr[randomIndex];
//     arr[randomIndex] = arr[high];
//     arr[high] = temp;

//     int lt = low;
//     int mid = low;
//     int ht = high;

//     int pivot = arr[high];

//     while(mid <= high){
//         if(arr[mid] < pivot){
//             temp = arr[mid];
//             arr[mid] = arr[lt];
//             arr[lt] = temp;

//             lt++;
//             mid++;
//         }
//         else if(arr[mid] == pivot){
//             mid++;
//         }
//         else{
//             temp = arr[mid];
//             arr[mid] = arr[ht];
//             arr[ht] = temp;

//             ht--;
//         }
//     }

//     *htResult = ht;
//     *ltResult = lt;

// }

// #include <stdio.h>
// #include <stdlib.h>
// #include <time.h>

// void quickSort(int[], int, int);
// void partition(int[], int, int, int*, int*);

// int main(){

//     int arr[] = {2, 1, 4, 3, 10, 4};
//     int length = sizeof(arr) / sizeof(arr[0]);

//     srand((unsigned int) time(NULL));
//     quickSort(arr, 0, length - 1);

//     for(int i = 0; i < length; i++){
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }

// void quickSort(int arr[], int low, int high){

//     if(low >= high){
//         return;
//     }

//     int ltResult;
//     int htResult;

//     partition(arr, low, high, &ltResult, &htResult);
//     quickSort(arr, low, ltResult - 1);
//     quickSort(arr, htResult + 1, high);
// }

// void partition(int arr[], int low, int high, int *ltResult, int *htResult){
//     int randomIndex = low + rand() % (high - low + 1);
//     int pivot = arr[randomIndex];

//     int lt = low;
//     int mid = low;
//     int ht = high;

//     while(mid <= high){
//         if(arr[mid] < pivot){
//             int temp = arr[mid];
//             arr[mid] = arr[lt];
//             arr[lt] = temp;

//             lt++;
//             mid++;
//         }
//         else if(arr[mid] == pivot){
//             mid++;
//         }
//         else{
//             int temp = arr[mid];
//             arr[mid] = arr[ht];
//             arr[ht] = temp;

//             ht--;
//         }
//     }

//     *ltResult = lt;
//     *htResult = ht;
// }

// #include <stdio.h>

// void towerOfHanoi(int, char, char, char);

// int main(){

//     int n = 3;
//     char source = 'A';
//     char auxiliary = 'B';
//     char destination = 'C';

//     towerOfHanoi(n, source, auxiliary, destination);

//     return 0;
// }

// void towerOfHanoi(int n, char source, char auxiliary, char destination){

//     if(n == 0){
//         return;
//     }

//     towerOfHanoi(n - 1, source, destination, auxiliary);
//     printf("Move %c to %c\n", source, destination);
//     towerOfHanoi(n - 1, auxiliary, source, destination);
// }

// #include <stdio.h>

// void generate(int[], int);

// int main(){

//     int arr[2];
//     generate(arr, 0);

//     return 0;
// }

// void generate(int arr[], int position){
//     if(position == 2){
//         printf("%d, %d\n", arr[0], arr[1]);
//         return;
//     }

//     for(int choice = 1; choice <= 2; choice++){

//         if((position == 1) && (arr[0] == choice)){
//             continue;
//         }

//         arr[position] = choice;
//         generate(arr, position + 1);
//     }

// }


// #include <stdio.h>

// void generate(int[], int);

// int main(){

//     int arr[2];
//     generate(arr, 0);
//     return 0;
// }

// void generate(int arr[], int position){
//     if(position == 2){
//         printf("%d, %d\n", arr[0], arr[1]);
//         return;
//     }

//     for(int choice = 1; choice <= 2; choice++){
//         if((position == 1) && (arr[0] == choice)){
//             continue;
//         }
//         arr[position] = choice;
//         generate(arr, position + 1);
//     }
// }

// #include <stdio.h>

// void generate(int[], int[], int);

// int main(){

//     int path[2];
//     int used[4] = {0};

//     generate(path, used, 0);

//     return 0;
// }

// void generate(int path[], int used[], int position){
    
//     if(position == 2){
//         printf("%d, %d\n", path[0], path[1]);
//         return;
//     }

//     for(int choice = 1; choice <= 3; choice++){

//         if(used[choice] == 1){
//             continue;
//         }

//         path[position] = choice;
//         used[choice] = 1;
//         generate(path, used, position + 1);
//         used[choice] = 0;
//     }
// }

// #include <stdio.h>

// void generate(int[], int[], int);

// int main(){

//     int path[2];
//     int used[4] = {0};

//     generate(path, used, 0);
//     return 0;
// }

// void generate(int path[], int used[], int position){

//     if(position == 2){
//         printf("%d, %d\n", path[0], path[1]);
//         return;
//     }

//     for(int choice = 1 ; choice <= 3; choice++){
        
//         if(used[choice] == 1){
//             continue;
//         }

//         path[position] = choice;
//         used[choice] = 1;
//         generate(path, used, position + 1);
//         used[choice] = 0;
//     }
// }

// #include <stdio.h>

// void generate(int[], int[], int);

// int main(){

//     int path[2];
//     int used[4] = {0};

//     generate(path, used, 0);

//     return 0;
// }

// void generate(int path[], int used[], int position){

//     if(position == 2){
//         printf("%d, %d\n", path[0], path[1]);
//         return;
//     }

//     for(int choice = 1; choice <= 3; choice++){

//         if(used[choice] == 1){
//             continue;
//         }
//         path[position] = choice;
//         used[choice] = 1;
//         generate(path, used, position + 1);
//         used[choice] = 0;
//     }
// }

// #include <stdio.h>

// void generate(int[], int[], int);

// int main(){

//     int path[2];
//     int used[4] = {0};

//     generate(path, used, 0);

//     return 0;
// }

// void generate(int path[], int used[], int position){
//     if(position == 2){
//         printf("%d, %d\n", path[0], path[1]);
//         printf("Verify the two paths!\n");
//         return;
//     }

//     for(int choice = 1; choice <= 3; choice++){
//         if(used[choice] == 1){
//             continue;
//         }

//         path[position] = choice;
//         used[choice] = 1;
//         generate(path, used, position + 1);
//         used[choice] = 0;
//     }

//     if(position == 0){
//         printf("Complete the all paths!\n");
//     }
// }

// #include <stdio.h>

// void generate(int[], int[], int);

// int main(){
    
//     int path[2];
//     int used[4] = {0};

//     generate(path, used, 0);
//     return 0;
// }

// void generate(int path[], int used[], int position){

//     if(position == 2){
//         printf("%d, %d\n", path[0], path[1]);
//         return;
//     }

//     for(int choice = 1; choice <= 3; choice++){

//         if(used[choice] == 1){
//             continue;
//         }

//         path[position] = choice;
//         used[choice] = 1;
//         generate(path, used, position + 1);
//         used[choice] = 0;
//     }

//     if(position == 0){
//         printf("Complete all paths!");
//     }
// }

// #include <stdio.h>

// void generate(int[], int);

// int main(){

//     int path[2];

//     generate(path, 0);

//     return 0;
// }

// void generate(int path[], int position){

//     if(position == 2){
//         if(path[0] + path[1] == 3){
//             printf("%d, %d\n", path[0], path[1]);
//         }
//         return;
//     }

//     for(int choice = 1; choice <= 3; choice++){

//         path[position] = choice;
//         generate(path, position + 1);
//     }

//     if(position == 0){
//         printf("Complete all paths!");
//     }
// }


// #include <stdio.h>

// void generate(int[], int, int);

// int main(){

//     int path[3];
//     int sum = 0;
//     generate(path, 0, sum);
//     return 0;
// }

// void generate(int path[], int position, int sum){

//     if(position == 3){
//         if(sum == 4){
//             for(int j = 0; j < 3; j++){
//                 printf("%d ", path[j]);
//             }
//             printf("\n");
//         }
//         return;
//     }

//     for(int i = 1; i <= 2; i++){
//         path[position] = i;
//         int newSum = sum + i;
//         if(newSum > 4){
//             continue;
//         }
//         generate(path, position + 1, newSum);
//     }

//     return;
// }

// #include <stdio.h>

// void generate(int[], int, int);

// int main(){

//     int path[3];
//     int sum = 0;
//     generate(path, 0, sum);

//     return 0;
// }

// void generate(int path[], int position, int sum){

//     if(position == 3){
//         if(sum == 4){
//             printf("%d, %d, %d\n", path[0], path[1], path[2]);
//         }
//         return;
//     }

//     for(int choice = 1; choice <= 2; choice++){
//         path[position] = choice;
//         int newSum = sum + choice;
//         if(newSum > 4){
//             continue;
//         }
//         generate(path, position + 1, newSum);
//     }

//     return;
// }

// #include <stdio.h>

// void generate(int[], int, int);

// int main(){

//     int path[3];
//     int sum = 0;
//     generate(path, 0, sum);

//     return 0;
// }

// void generate(int path[], int position, int sum){

//     if(position == 3){
//         if(sum == 4){
//             printf("%d, %d, %d\n", path[0], path[1], path[2]);
//         }
//         return;
//     }

//     for(int choice = 1; choice <= 3; choice++){
//         path[position] = choice;
//         int newSum = sum + choice;
//         // printf("new sum value: %d\n", newSum);
//         if(newSum > 4){
//             continue;
//         }
//         // printf("new sum value: %d\n", newSum);
//         generate(path, position + 1, newSum);
//     }
//     return;
// }

// #include <stdio.h>

// void generate(int[], int, int);

// int main(){

//     int path[3];
//     int sum = 0;
//     generate(path, 0, sum);

//     return 0;
// }

// void generate(int path[], int position, int sum){
    
//     if(position == 3){
//         if(sum == 4){
//             printf("%d, %d, %d\n", path[0], path[1], path[2]);
//         }

//         return;
//     }
    
//     for(int choice = 1; choice <= 2; choice++){
//         path[position] = choice;
//         int newSum = sum + choice;
//         if(newSum > 4){
//             continue;
//         }
//         generate(path, position + 1, newSum);
//     }

//     return;
// }

// #include <stdio.h>

// void generate(int[], int[], int);

// int main(){

//     int path[3];
//     int used[4] = {0};

//     generate(path, used, 0);
//     return 0;
// }

// void generate(int path[], int used[], int position){

//     if(position == 2){
//         printf("%d, %d\n", path[0], path[1]);
//         return;
//     }

//     for(int choice = 1; choice <= 3; choice++){

//         if(used[choice] == 1){
//             continue;
//         }
//         path[position] = choice;
//         used[choice] = 1;
//         generate(path, used, position + 1);
//         // used[choice] = 0;
//     }

//     return;
// }


// #include <stdio.h>

// void generate(int[], int);

// int main(){

//     int path[3];


//     generate(path, 0);
//     return 0;
// }

// void generate(int path[], int position){

//     if(position == 2){
//         printf("%d, %d\n", path[0], path[1]);
//         return;
//     }

//     for(int choice = 1; choice <= 3; choice++){

//         path[position] = choice;
//         generate(path, position + 1);
//     }

//     return;
// }


// #include <stdio.h>

// int generate(int[], int);

// int main(){

//     int path[2];
//     generate(path, 0);
//     return 0;
// }

// int generate(int path[], int position){

//     if(position == 2){
//         if((path[0] + path[1]) == 7){
//             printf("%d, %d\n", path[0], path[1]);
//             return 1;
//         }
//         return 0;
//     }

//     for(int choice = 1; choice <= 3; choice++){
//         path[position] = choice;
//         int found = generate(path, position + 1);
//         if(found == 1){
//             return 1;
//         }
//     }

//     return 0;
// }


// #include <stdio.h>

// int isSafe(int[], int, int);
// int solve(int[], int);

// int main(){

//     int queen[4];
//     solve(queen, 0);
//     for(int i = 0; i < 4; i++){
//         printf("%d ", queen[i]);
//     }

//     return 0;
// }

// int isSafe(int queen[], int position, int col){

//     for(int previousRow = 0; previousRow < position; previousRow++){ 
//         if(col == queen[previousRow]){ 
//             return 0;
//         }

//         int rowDiff = position - previousRow;
//         int colDiff = col - queen[previousRow];
//         if(colDiff < 0){
//             colDiff = colDiff * -1;
//         }
//         if(rowDiff == colDiff){
//             return 0;
//         }
//     }

//     return 1;
// }

// int solve(int queen[], int row){

//     if(row == 4){
//         return 1;
//     }

//     int found = 0;
//     for(int col = 0; col < 4; col++){
//         if(isSafe(queen, row, col) == 1){
//             queen[row] = col;
//             found = 1;
//             break;
//         }
//     }

//     if(found == 0){
//         queen[row] = -1;
//     }
//     solve(queen, row + 1);
//     return 0;
// }

// #include <stdio.h>

// int solve(int[], int);
// int isSafe(int[], int, int);

// int main(){

//     int queen[4];
//     if(solve(queen, 0) == 1){
//         for(int i = 0; i < 4; i++){
//             printf("%d ", queen[i]);
//         }
//     }
//     else{
//         printf("-1");
//     }
//     return 0;
// }

// int solve(int queen[], int row){
    
//     if(row == 4){
//         return 1;
//     }

//     for(int col = 0; col < 4; col++){
//         if(isSafe(queen, row, col) == 1){
//             queen[row] = col;
//             if(solve(queen, row + 1) == 1){
//                 return 1;
//             }
//             else{
//                 queen[row] = -1;   
//             }
//         }
//     }

//     return 0;
// }

// int isSafe(int queen[], int row, int col){
//     for(int previousRow = 0; previousRow < row; previousRow++){
//         if(queen[previousRow] == col){
//             return 0;
//         }
//         int rowDiff = row - previousRow;
//         int colDiff = col - queen[previousRow];
//         if(colDiff < 0){
//             colDiff = colDiff * (-1);
//         }
//         if(rowDiff == colDiff){
//             return 0;
//         }
//     }

//     return 1;
// }


// #include <stdio.h>

// int solve(int[], int);
// int isSafe(int[], int, int);

// int main(){

//     int queen[4];
//     if(solve(queen, 0) == 1){
//         for(int i = 0; i < 4; i++){
//             printf("%d ", queen[i]);
//         }
//     }
//     else{
//         printf("-1");
//     }
//     return 0;
// }

// int solve(int queen[], int row){

//     if(row == 4){
//         return 1;
//     }

//     for(int col = 0; col < 4; col++){
//         if(isSafe(queen, row, col) == 1){
//             queen[row] = col;
//             if(solve(queen, row + 1) == 1){
//                 return 1;
//             }
//             else{
//                 queen[row] = -1;
//             }
//         }
//     }

//     return 0;
// }

// int isSafe(int queen[], int row, int col){
//     for(int previousRow = 0; previousRow < row; previousRow++){
//         if(queen[previousRow] == col){
//             return 0;
//         }
//         int rowDiff = row - previousRow;
//         int colDiff = col - queen[previousRow];
//         if(colDiff < 0){
//             colDiff = colDiff * (-1);
//         }
//         if(rowDiff == colDiff){
//             return 0;
//         }
//     }

//     return 1;
// }


// #include <stdio.h>

// int solve(int[], int);
// int isSafe(int[], int, int);

// int main(){

//     int queen[4];
//     if(solve(queen, 0) == 1){
//         for(int i = 0; i < 4; i++){
//             printf("%d ", queen[i]);
//         }
//     }
//     else{
//         printf("-1");
//     }
//     return 0;
// }

// int solve(int queen[], int row){

//     if(row == 4){
//         return 1;
//     }

//     for(int col = 0; col < 4; col++){
//         if(isSafe(queen, row, col) == 1){
//             queen[row] = col;
//             if(solve(queen, row + 1) == 1){
//                 return 1;
//             }
//             else{
//                 queen[row] = -1;
//             }
//         }
//     }

//     return 0;
// }

// int isSafe(int queen[], int row, int col){
//     for(int previousRow = 0; previousRow < row; previousRow++){
//         if(queen[previousRow] == col){
//             return 0;
//         }
//         int rowDiff = row - previousRow;
//         int colDiff = col - queen[previousRow];
//         if(colDiff < 0){
//             colDiff = colDiff * (-1);
//         }
//         if(rowDiff == colDiff){
//             return 0;
//         }
//     }

//     return 1;
// }


// #include <stdio.h>

// int solve(int[], int);
// int isSafe(int[], int, int);

// int main(){

//     int queen[4];
//     if(solve(queen, 0) == 1){
//         for(int i = 0; i < 4; i++){
//             printf("%d ", queen[i]);
//         }
//     }
//     else{
//         printf("-1");
//     }

//     return 0;
// }

// int solve(int queen[], int row){
//     if(row == 4){
//         return 1;
//     }

//     for(int col = 0; col < 4; col++){
//         if(isSafe(queen, row, col) == 1){
//             queen[row] = col;
//             if(solve(queen, row + 1) == 1){
//                 return 1;
//             }
//             else{
//                 queen[row] = -1;
//             }
//         }
//     }

//     return 0;
// }

// int isSafe(int queen[], int row, int col){
//     for(int previousRow = 0; previousRow < row; previousRow++){
//         if(queen[previousRow] == col){
//             return 0;
//         }
//         int rowDiff = row - previousRow;
//         int colDiff = col - queen[previousRow];
//         if(colDiff < 0){
//             colDiff = colDiff * (-1);
//         }
//         if(rowDiff == colDiff){
//             return 0;
//         }
//     }

//     return 1;
// }


// #include <stdio.h>

// int solve(int[], int);
// int isSafe(int[], int, int);

// int main(){

//     int queen[4];
//     if(solve(queen, 0) == 1){
//         for(int i = 0; i < 4; i++){
//             printf("%d ", queen[i]);
//         }
//     }
//     else{
//         printf("-1");
//     }

//     return 0;
// }

// int solve(int queen[], int row){
//     if(row == 4){
//         return 1;
//     }

//     for(int col = 0; col < 4; col++){
//         if(isSafe(queen, row, col) == 1){
//             queen[row] = col;
//             if(solve(queen, row + 1) == 1){
//                 return 1;
//             }
//         }
//     }

//     return 0;
// }

// int isSafe(int queen[], int row, int col){
//     for(int previousRow = 0; previousRow < row; previousRow++){
//         if(queen[previousRow] == col){
//             return 0;
//         }
//         int rowDiff = row - previousRow;
//         int colDiff = col - queen[previousRow];
//         if(colDiff < 0){
//             colDiff = colDiff * (-1);
//         }
//         if(rowDiff == colDiff){
//             return 0;
//         }
//     }

//     return 1;
// }