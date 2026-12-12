/* Array */

/* Sum of Array Elements */

// #include <stdio.h>

// int main(){

//     int n;
//     printf("Enter the number of Elements: \n");
//     scanf("%d", &n);

//     int arr[n];
//     for(int i = 0; i < n; i++){
//         printf("Enter the value %d: ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     int sum = 0;
//     for(int i = 0; i < n; i++){
//         sum += arr[i];
//     }

//     printf("Sum of Array values: %d", sum);
//     return 0;
// }

/* Find the Maximum Element */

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

//     int max = arr[0];
//     for(int i = 0; i < n; i++){
//         if(max < arr[i]){
//             max = arr[i];  
//         }
//     }

//     printf("%d", max);
//     return 0;
// }

/* Find the minimum element */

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

//     int min = arr[0];
//     for(int i = 1; i < n; i++){
//         if(min > arr[i]){
//             min = arr[i];
//         }
//     }

//     printf("%d", min);
//     return 0;
// }

/* Count Even and Odd Elements */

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

//     int evenCount = 0;
//     int oddCount = 0;

//     for(int i = 0; i < n; i++){
//         if(arr[i] % 2 == 0){
//             evenCount++;
//         }
//         else{
//             oddCount++;
//         }
//     }

//     printf("Even Count: %d\n", evenCount);
//     printf("Odd Count: %d", oddCount);
//     return 0;
// }

/* Calculate the Average of Array Elements */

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

//     float average = 0;
//     int sum = 0;
//     for(int i = 0; i < n; i++){
//         sum += arr[i];
//     }

//     average = (float)(sum) / n;
//     printf("%.2f", average);
//     return 0;
// }

/* Search an Element in an Array */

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

//     int searchVal;
//     printf("Enter the value to search: ");
//     scanf("%d", &searchVal);

//     int searchIndex;
//     int found = 0;

//     for(int i = 0; i < n; i++){
//         if(arr[i] == searchVal){
//             searchIndex = i;
//             found = 1;
//             break;
//         }
//     }

//     if(found == 0){
//         printf("Not Found!");
//     }
//     else{
//         printf("Found at index: %d", searchIndex);
//     }
//     return 0;
// }

/* Count Occurences of an Element */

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

//     int searchVal;
//     printf("Enter the value to count: ");
//     scanf("%d", &searchVal);

//     int count = 0;
//     for(int i = 0; i < n; i++){
//         if(searchVal == arr[i]){
//             count++;
//         } 
//     }

//     printf("%d", count);
//     return 0;
// }

/* Reverse an Array */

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

//     for(int i = n - 1; i >= 0; i--){
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }

/* Copy One Array into Another */

// #include <stdio.h>

// int main(){

//     int n;
//     printf("Enter the number of values: ");
//     scanf("%d", &n);

//     int arr1[n];
//     for(int i = 0; i < n; i++){
//         printf("Enter the value %d: ", i + 1);
//         scanf("%d", &arr1[i]);
//     }

//     int arr2[n];
//     for(int i = 0; i < n; i++){
//         arr2[i] = arr1[i];
//     }  

//     for(int i = 0; i < n; i++){
//         printf("%d ", arr2[i]);
//     }
//     return 0;
// }

/* Print Array Elements at Even Indices */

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

//     for(int i = 0; i < n; i++){
//         if(i % 2 == 0){
//             printf("%d ", arr[i]);
//         }
//     }
//     return 0;
// }

/* Print Array Elements at Odd Indices*/

// #include <stdio.h>

// int main(){

//     int n;
//     printf("Enter the number of values: ");
//     scanf("%d", &n);

//     int arr[n];
//     for(int i = 0; i < n; i++){
//         printf("Enter the value of %d: ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     for(int i = 0; i < n; i++){
//         if(i % 2 != 0){
//             printf("%d ", arr[i]);
//         }
//     }
//     return 0;
// }

/* Find the Second Largest Distint Element */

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

//     int largestElement = arr[0];
//     for(int i = 0; i < n; i++){
//         if(largestElement < arr[i]){
//             largestElement = arr[i];
//         }
//     }

//     int secondLargestElement = 0;
//     int found = 0;
//     for(int i = 0; i < n; i++){
//         if(largestElement > arr[i]){
//             secondLargestElement = arr[i];
//             found = 1;
//         }
//         if(found == 1){
//             if(arr[i] < largestElement && secondLargestElement < arr[i]){
//                 secondLargestElement = arr[i];
//             }
//         }
//     }
//     if(found == 0){
//         printf("Not Possible");
//         return 0;
//     }

//     // for(int i = 0; i < n; i++){
//     //     if(arr[i] < largestElement && secondLargestElement < arr[i]){
//     //         secondLargestElement = arr[i];
//     //     }
//     // }

//     printf("%d", secondLargestElement);
//     return 0;
// }

/* Move All Zeros to the End of an Array */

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

//     for(int i = 0; i < n; i++){
//         for(int j = 0; j < n - i - 1; j++){
//             if(arr[j] == 0){
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }

//     for(int i = 0; i < n; i++){
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }

/* Left Rotate an Array by one position */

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

//     int k = 0;
//     printf("Enter the number of position to rotate an array: ");
//     scanf("%d", &k);

//     k = k % n;

//     int temp;
//     for(int i = 0; i < k; i++){
//         temp = arr[0];
//         for(int j = 0; j < n - 1; j++){
//             arr[j] = arr[j + 1];
//         }
//         arr[n - 1] = temp;
//     }

//     for(int i = 0; i < n; i++){
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }

/* Right rotate an Array by K positions */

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

//     int k = 0; 
//     printf("Enter the number of positions to rotate: ");
//     scanf("%d", &k);

//     k = k % n;
//     int temp;
//     for(int i = 0; i < k; i++){
//         temp = arr[n - 1];
//         for(int j = n - 1; j > 0; j--){
//             arr[j] = arr[j - 1];
//         }
//         arr[0] = temp;
//     }

//     for(int i = 0; i < n; i++){
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }

/* Remove dublicates from a sorted array */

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

//     for(int i = 0; i < n - 1; i++){
//         if(arr[i] != arr[i + 1]){
//             printf("%d ", arr[i]);
//         }
//     } 
//     if(n == 1){
//         printf("%d", arr[0]);
//     }  
//     else if((n > 1) && (arr[n - 1] != arr[n - 2])){
//         printf("%d", arr[n - 1]);
//     }
    
//     return 0;
// }

/* Find the Missing Number */

// #include <stdio.h>

// int main(){

//     int n;
//     printf("Enter the number of values: ");
//     scanf("%d", &n);

//     int arr[n - 1];
//     for(int i = 0; i < n - 1; i++){
//         printf("Enter the value %d: ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     int originalSum = 0;
//     int actualSum = 0;
//     int result = 0;

//     for(int i = 1; i <= n; i++){
//         originalSum += i;
//     }

//     for(int i = 0; i < n - 1; i++){
//         actualSum += arr[i];
//     }

//     result = originalSum - actualSum;

//     printf("%d", result);
//     return 0;
// }

/* Find the dublicate number */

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

//     int dublicateValue = 0;
//     int found = 0;
//     for(int i = 0; i < n; i++){
//         for(int j = i + 1; j < n; j++){
//             if(arr[i] == arr[j]){
//                 dublicateValue = arr[i];
//                 found = 1;
//                 break;
//             }
//         }
//         if(found == 1){
//             break;
//         }
//     }

//     printf("%d", dublicateValue);
//     return 0;
// }

/* Check Whether an array is a Palindrome */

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

//     int first = 0;
//     int last = n - 1;

//     while(first < last){
//         if(arr[first] != arr[last]){
//             printf("Not a Palindrome!");
//             return 0;
//         }
//         first++;
//         last--;
//     }

//     printf("Palindrome!");
//     return 0;
// }

/* Find the Equilibrium Index */

// #include <stdio.h>

// int main(){

//     int n;
//     printf("Enter the number of values: ");
//     scanf("%d", &n);

//     int arr[n];
//     for(int i = 0; i < n; i++){8
//         printf("Enter the value %d: ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     int leftSum = 0;
//     int rightSum = 0;

//     for(int i = 0; i < n; i++){
//         leftSum = 0;
//         rightSum = 0;

//         for(int j = 0; j < i; j++){
//             leftSum += arr[j];
//         }
//         for(int k = i + 1; k < n; k++){
//             rightSum += arr[k];
//         }
//         if(leftSum == rightSum){
//             printf("%d", i);
//             return 0;
//         }
//     }

//     printf("%d", -1);
//     return 0;
// }

/* Find the String Length */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int length = 0;

//     while((arr[length] != '\n') && (arr[length] != '\0')){
//         length++;
//     }

//     printf("Length: %d", length);
//     return 0;
// }

/* Find the number of vowels in the string */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int length = 0;
//     while((arr[length] != '\n') && (arr[length] != '\0')){
//         length++;
//     }

//     int count = 0;
//     for(int i = 0; i < length; i++){
//         if((arr[i] == 'A') || (arr[i] == 'E') || (arr[i] == 'I') || (arr[i] == 'O') || (arr[i] == 'U') || (arr[i] == 'a') || (arr[i] == 'e') || (arr[i] == 'i') || (arr[i] == 'o') || (arr[i] == 'u')){
//             count++;
//         }
//     }

//     printf("Count: %d", count);
//     return 0;
// }

/* Count vowels and constants */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int length = 0;
//     while((arr[length] != '\0') && (arr[length] != '\n')){
//         length++;
//     }

//     int vowelCount = 0;
//     int constantCount = 0;
//     for(int i = 0; i < length; i++){
//         if((arr[i] == 'A') || (arr[i] == 'E') || (arr[i] == 'I') || (arr[i] == 'O') || (arr[i] == 'U') || (arr[i] == 'a') || (arr[i] == 'e') || (arr[i] == 'i') || (arr[i] == 'o') || (arr[i] == 'u')){
//             vowelCount++;
//         }
//         else if(((arr[i] >= 'A') && (arr[i] <= 'Z')) || ((arr[i] >= 'a') && (arr[i] <= 'z'))){
//             constantCount++;
//         }
//     }

//     printf("Vowels Count: %d\n", vowelCount);
//     printf("Constants Count: %d", constantCount);

//     return 0;
// }

/* Count the number of digits in a string */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int length = 0;
//     while((arr[length] != '\n') && (arr[length] != '\0')){
//         length++;
//     }

//     int digitsCount = 0;
//     for(int i = 0; i < length; i++){
//         if((arr[i] >= '0') && (arr[i] <= '9')){
//             digitsCount++;
//         }
//     }
//     printf("Digits Count: %d", digitsCount);

//     return 0;
// }

/* Count Uppercase letters, Lowercase letters, digits and special characters */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int length = 0;
//     while((arr[length] != '\n') && (arr[length] != '\0')){
//         length++;
//     }

//     int lowercaseCount = 0;
//     int uppercaseCount = 0;
//     int digitsCount = 0;
//     int specialCharacterCount = 0;

//     for(int i = 0; i < length; i++){
//         if((arr[i] >= 'a') && (arr[i] <= 'z')){
//             lowercaseCount++;
//         }
//         else if((arr[i] >= 'A') && (arr[i] <= 'Z')){
//             uppercaseCount++;
//         }
//         else if((arr[i] >= '0') && (arr[i] <= '9')){
//             digitsCount++;
//         }
//         else if(arr[i] != ' '){
//             specialCharacterCount++;
//         }
//     }

//     printf("Uppercase Count: %d\n", uppercaseCount);
//     printf("Lowercase Count: %d\n", lowercaseCount);
//     printf("Digits Count: %d\n", digitsCount);
//     printf("Special Characters Count: %d", specialCharacterCount);

//     return 0;
// }

/* Reverse a String */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int length = 0;
//     while((arr[length] != '\0') && (arr[length] != '\n')){
//         length++;
//     }

//     for(int i = length - 1; i >= 0; i--){
//         printf("%c", arr[i]);
//     }
//     return 0;
// }

/* Check whether a string is a palindrome */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int length = 0;
//     while((arr[length] != '\0') && (arr[length] != '\n')){
//         length++;
//     }

//     int first = 0;
//     int last = length - 1;
//     while(first < last){
//         if(arr[first] != arr[last]){
//             printf("Not a Palindrome!");
//             return 0;
//         }

//         first++;
//         last--;
//     }

//     printf("Palindrome!");
//     return 0;
// }

/* Count the Occurrences of a character in a string */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int length = 0;
//     while((arr[length] != '\0') && (arr[length] != '\n')){
//         length++;
//     }

//     printf("Enter the character to find the count: ");
//     char character = getchar();

//     int count = 0;
//     for(int i = 0; i < length; i++){
//         if(character == arr[i]){
//             count++;
//         }
//     }

//     printf("%d", count);
//     return 0;
// }

/* Remove all Spaces from a String */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int length = 0;
//     int pos = 0;

//     while((arr[pos] != '\n') && (arr[pos] != '\0')){
//         pos++;
//     }
//     arr[pos] = '\0';

//     while(arr[length] != '\0'){
//         length++;
//     }

//     int j;
//     int i = 0;
//     while(arr[i] != '\0'){
//         if(arr[i] == ' '){
//             j = i;
//             while(arr[j + 1] != '\0'){
//                 arr[j] = arr[j + 1];
//                 j++;
//             }
//             arr[j] = '\0';
//         }
//         else{
//             i++;
//         }
//     }

//     printf("%s", arr);
//     return 0;
// }

/* Replace all occurences of a character with another character */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int pos = 0;
//     while((arr[pos] != '\n') && (arr[pos] != '\0')){
//         pos++;
//     }

//     arr[pos] = '\0';

//     int length = 0; 
//     while(arr[length] != '\0'){
//         length++;
//     }

//     printf("Enter the character to find: ");
//     char find = getchar();

//     getchar();
//     printf("Enter the character to replace: ");
//     char replace = getchar();

//     int i = 0;
//     while(arr[i] != '\0'){  
//         if(arr[i] == find){
//             arr[i] = replace;
//         }
//         i++;
//     }

//     printf("%s", arr);
//     return 0;
// }

/* Toggle the case of every albhabet character */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int pos = 0;
//     while((arr[pos] != '\n') && (arr[pos] != '\0')){
//         pos++;
//     }
//     arr[pos] = '\0';

//     int i = 0;
//     while(arr[i] != '\0'){
//         if(arr[i] >= 'A' &&  arr[i] <= 'Z'){
//             arr[i] = 'a' + arr[i] - 'A';
//         }
//         else if(arr[i] >= 'a' && arr[i] <= 'z'){
//             arr[i] = 'A' + arr[i] - 'a';
//         }
//         i++;
//     }

//     printf("%s", arr);
//     return 0;
// }

/* Count the number of words in the string */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int pos = 0;
//     while((arr[pos] != '\0') && (arr[pos] != '\n')){
//         pos++;
//     }
//     arr[pos] = '\0';

//     int i = 0;
//     int count = 0;
//     while(arr[i] != '\0'){
//         if(arr[i] != ' '){
//             count++;
//             while(arr[i] != '\0'){
//                 if(arr[i] == ' '){
//                     break;
//                 }
//                 i++;
//             }
//         }
//         else{
//             i++;
//         }
//     }

//     printf("Number of words: %d", count);

//     return 0;
// }

/* First Non - Repeating Character */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int pos = 0;
//     while((arr[pos] != '\0') && (arr[pos] != '\n')){
//         pos++;
//     }
//     arr[pos] = '\0';

//     int found = 0;
//     int length = pos;
//     for(int i = 0; i < length; i++){
//         found = 0;
//         for(int j = 0; j < length; j++){
//             if((i != j) && (arr[i] == arr[j])){
//                 found = 1;
//             }
//         }
//         if(found == 0){
//             printf("%c", arr[i]);
//             return 0;
//         }
//     }

//     printf("No Non - Repeating Character!");
//     return 0;
// }

/* Remove Dublicate Characters */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int pos = 0;
//     while((arr[pos] != '\0') && (arr[pos] != '\n')){
//         pos++;
//     }
//     arr[pos] = '\0';

//     int i = 0;
//     int found = 0;
//     while(arr[i] != '\0'){
//         found = 0;
//         for(int j = i - 1; j >= 0; j--){
//             if(arr[i] == arr[j]){
//                 int k = i;
//                 while(arr[k + 1] != '\0'){
//                     arr[k] = arr[k + 1];
//                     k++;
//                 }
//                 arr[k] = '\0';
//                 found = 1;
//                 break;
//             }
//         }
//         if(found == 0){
//             i++;
//         }
//     }

//     printf("%s", arr);
//     return 0;

// }

/* Remove Dublicate Characters */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int pos = 0;
//     while((arr[pos] != '\0') && (arr[pos] != '\n')){
//         pos++;
//     }
//     arr[pos] = '\0';

//     int i = 0;
//     int found = 0;
//     while(arr[i] != '\0'){
//         found = 0;
//         for(int j = i - 1; j >= 0; j--){
//             if(arr[i] == arr[j]){
//                 int k = i;
//                 while(arr[k + 1] != '\0'){
//                     arr[k] = arr[k + 1];
//                     k++;
//                 }
//                 arr[k] = '\0';
//                 found = 1;
//                 break;
//             }
//         }
//         if(found == 0){
//             i++;
//         }
//     }

//     printf("%s", arr);

//     return 0;
// }

/* Check Whether Two Strings are Anagrams */

// #include <stdio.h>

// int main(){

//     char arr1[100];
//     printf("Enter the string 1: ");
//     fgets(arr1, sizeof(arr1), stdin);

//     int pos1 = 0;
//     while((arr1[pos1] != '\0') && (arr1[pos1] != '\n')){
//         pos1++;
//     }
//     arr1[pos1] = '\0'; 

//     char arr2[100];
//     printf("Enter the string 2: ");
//     fgets(arr2, sizeof(arr2), stdin);

//     int pos2 = 0;
//     while((arr2[pos2] != '\0') && (arr2[pos2] != '\n')){
//         pos2++;
//     }   
//     arr2[pos2] = '\0';

//     if(pos1 != pos2){
//         printf("Not Anagram!");
//         return 0;
//     }

//     int result[pos2];
//     for(int i = 0; i < pos2; i++){
//         result[i] = 0;
//     }

//     int found = 0;
//     int i = 0;
//     while(arr1[i] != '\0'){
//         found = 0;
//         int j = 0;
//         while(arr2[j] != '\0'){
//             if(result[j] != 1){
//                 if(arr1[i] == arr2[j]){
//                     found = 1;
//                     result[j] = 1;
//                     break;
//                 }
//             }
//             j++;
//         }
//         if(found == 0){
//             printf("Not Anagram!");
//             return 0;
//         }   
//         i++;
//     }

//     printf("Anagram!");
//     return 0;
// }

/* Reverse Each Word in a String */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int pos = 0;
//     while((arr[pos] != '\0') && (arr[pos] != '\n')){
//         pos++;
//     }
//     arr[pos] = '\0';

//     int i = 0;
//     int previousIndex = 0;
//     int currentIndex;

//     while(arr[i] != '\0'){
//         if((arr[i] == ' ') || (arr[i + 1] == '\0')){
//             if(arr[i + 1] == '\0'){
//                 currentIndex = i;
//             }
//             else{
//                 currentIndex = i - 1;
//             }
            
//             while(currentIndex > previousIndex){
//                 int temp = arr[previousIndex];
//                 arr[previousIndex] = arr[currentIndex];
//                 arr[currentIndex] = temp;

//                 currentIndex--;
//                 previousIndex++;
//             }
//             previousIndex = i + 1;
//         }
//         i++;
//     }

//     printf("%s", arr);
//     return 0;
// }

/* Find The Longest Word */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int pos = 0;
//     while((arr[pos] != '\0') && (arr[pos] != '\n')){
//         pos++;
//     }
//     arr[pos] = '\0';

//     int previousCount = 0;
//     int count = 0;
//     int found = 0;

//     if(pos == 0){
//         printf("This is a empty string!");
//         return 0;
//     }
//     int startingIndex = 0;
//     int endingIndex = 0;
//     int ind = 0;

//     for(int i = 0; i < pos; i++){
//         found = 0;
//         previousCount = 0;
//         if(arr[i] != ' '){
//             for(int j = i; j < pos; j++){
//                 if(arr[j] == ' '){
//                     ind = j - 1;
//                     found = 1;
//                     break;
//                 }
//                 else{
//                     previousCount++;
//                 }
//                 if(j == pos - 1){
//                     ind = j;
//                     found = 1;
//                 }
//             }
//             if(count < previousCount){
//                 count = previousCount;
//                 startingIndex = i;
//                 endingIndex = ind;
//             }
//             if(found == 1){
//                 i = ind + 1;
//             }
//         }
//     }

//     for(int i = startingIndex; i <= endingIndex; i++){
//         printf("%c", arr[i]);
//     }
//     return 0;
// }

/* Find the Longest Word */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int pos = 0;
//     while((arr[pos] != '\0') && (arr[pos] != '\n')){
//         pos++;
//     }
//     arr[pos] = '\0';

//     int previousCount = 0;
//     int count = 0;

//     int startingIndex = 0;
//     int endingIndex = 0;
//     int ind = 0;
//     int found = 0;

//     for(int i = 0; i < pos; i++){
//         previousCount = 0;
//         found = 0;
//         if(arr[i] != ' '){
//             for(int j = i; j < pos; j++){
//                 if(arr[j] == ' '){
//                     ind = j - 1;
//                     found = 1;
//                     break;
//                 }
//                 else{
//                     previousCount++;
//                 }
//                 if(j == pos - 1){
//                     ind = j;
//                     found = 1;
//                 }
//             }
//             if(count < previousCount){
//                 count = previousCount;
//                 startingIndex = i;
//                 endingIndex = ind;
//             }
//             if(found == 1){
//                 i = ind + 1;
//             }
//         }
//     }

//     for(int i = startingIndex; i <= endingIndex; i++){
//         printf("%c", arr[i]);
//     }
//     return 0;
// }

/* Check Whether one string is a rotation of another */

// #include <stdio.h>

// int main(){

//     char arr1[100];
//     printf("Enter the string 1: ");
//     fgets(arr1, sizeof(arr1), stdin);

//     int pos1 = 0;
//     while((arr1[pos1] != '\0') && (arr1[pos1] != '\n')){
//         pos1++;
//     }
//     arr1[pos1] = '\0';

//     char arr2[100];
//     printf("Enter the string 2: ");
//     fgets(arr2, sizeof(arr2), stdin);

//     int pos2 = 0;
//     while((arr2[pos2] != '\0') && (arr2[pos2] != '\n')){
//         pos2++;
//     }
//     arr2[pos2] = '\0';

//     if(pos1 != pos2){
//         printf("Not Rotation");
//         return 0;
//     }

//     int j = 0;
//     int lastIndex;
//     int count = 0;

//     for(int i = 0; i < pos1; i++){
//         j = 0;
//         if(arr2[i] == arr1[j]){
//             count = 1;
//             lastIndex = i;
//             if(lastIndex < pos2 - 1){
//                 lastIndex++;
//                 j++;
//             }
//             else{
//                 lastIndex = 0;
//                 j++;
//             }
//             while(count != pos1){
//                 if(lastIndex == pos2){
//                     lastIndex = 0;
//                 }
//                 if(arr1[j] == arr2[lastIndex]){
//                     count++;
//                     lastIndex++;
//                     j++;
//                 }
//                 else{
//                     break;
//                 }
//             }
//         }
//         if(count == pos1){
//             printf("Rotation");
//             return 0;
//         }
//     }

//     printf("Not Rotation");
    
//     return 0;
// }

/* Compress a String */

// #include <stdio.h>

// int main(){

//     char arr[100];
//     printf("Enter the string: ");
//     fgets(arr, sizeof(arr), stdin);

//     int pos = 0;
//     while(arr[pos] != '\0' && arr[pos] != '\n'){
//         pos++;
//     }
//     arr[pos] = '\0';

//     char currentChar;
//     int count = 0;
//     int j = 0;

//     for(int i = 0; i < pos; i = j){
//         currentChar = arr[i];
//         count = 0;
//         j = i;
//         while(currentChar == arr[j] && j < pos){
//             count++;
//             j++;
//         }
//         printf("%c%d", currentChar, count);
//         // i = j - 1;
//     }

//     return 0;
// }

/* Find the Longest Substring without repeating characters */

int main(){

    char arr[100];
    printf("Enter the string: ");
    fgets(arr, sizeof(arr), stdin);

    int pos = 0;
    while(arr[pos] != '\0' && arr[pos] != '\n'){
        pos++;
    }
    arr[pos] = '\0';

    int count = 0;
    int previousCount = 0;
    int startingIndex;
    int endingIndex;

    for(int i = 0; i < pos; i++){
        
    }

    return 0;
}