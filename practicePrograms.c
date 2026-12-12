// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// typedef struct{

//     char name[20];
//     float marks;
//     int id;
//     int age;
// }Student;

// void displayStudents(Student students[], int n);
// void highestMark(Student students[], int n);

// int main(){

//     int n;
//     printf("Enter the number of students : ");
//     scanf("%d", &n);
//     getchar();

//     Student *students;
//     students = calloc(n, sizeof(Student));
//     if(students == NULL){
//         puts("Can't allocated the memory!");
//         return 1;
//     }

//     for(int i = 0; i < n; i++){

//         printf("\nEnter details for student %d\n", i + 1);
//         printf("ID : ");
//         scanf("%d", &students[i].id);
//         getchar();
//         printf("Name : ");
//         fgets(students[i].name, sizeof(students[i].name), stdin);
//         students[i].name[strcspn(students[i].name, "\n")] = '\0';
//         printf("Age : ");
//         scanf("%d", &students[i].age);
//         printf("Marks : ");
//         scanf("%f", &students[i].marks);
//         getchar();
//     }

//     displayStudents(students, n);
//     highestMark(students, n);

//     free(students);
//     students = NULL;

//     return 0;
// }

// void displayStudents(Student students[], int n){

//     for(int i = 0; i < n; i++){

//         printf("\n\nStudent %d\n", i + 1);

//         printf("\nID : %d", students[i].id);
//         printf("\nName : %s", students[i].name);
//         printf("\nAge : %d", students[i].age);
//         printf("\nMarks : %.2f", students[i].marks);
//     }
// }

// void highestMark(Student students[], int n){

//     int highestMarkInd = 0;

//     for(int i = 1; i < n; i++){
//         if(students[highestMarkInd].marks < students[i].marks){
//             highestMarkInd = i;
//         }
//     }

//     puts("\n\nTop student : ");

//     printf("\nID : %d", students[highestMarkInd].id);
//     printf("\nName : %s", students[highestMarkInd].name);
//     printf("\nAge : %d", students[highestMarkInd].age);
//     printf("\nMarks : %.2f", students[highestMarkInd].marks);
// }



// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// typedef struct{

//     char *name;
//     float marks;
//     int id;
//     int age;
// }Student;

// void displayStudents(Student *students, int n);
// void highestMarkStudent(Student *students, int n);
// int addStudents(Student *students, int *n);
// int updateStudents(Student *students, int *n, int totalStudents);

// int main(){

//     int n;
//     printf("Enter the number of students : ");
//     scanf("%d", &n);
//     getchar();

//     Student *students;
//     students = calloc(n, sizeof(Student));
//     if(students == NULL){
//         puts("Can't allocated the memory!");
//         return 1;
//     }

//     int add_students = addStudents(students, &n); 

//     if(add_students == 0){
//         puts("Do you want do add another student?(y/n)");
//         char inp = getchar();
//         if(inp == 'y'){
//             puts("How many students do you add?");
//             int updateStudent;
//             scanf("%d", &updateStudent);
//             if(updateStudent > 0){
//                 int totalStudents = n + updateStudent;
//                 Student *temp = realloc(students, totalStudents * sizeof(Student));
//                 if(temp == NULL){
//                     puts("Can't reallocated the memory!");
//                     free(students);
//                     students = NULL;
//                     return 1;
//                 }

//                 students = temp;

//                 int update_students = updateStudents(students, &n, totalStudents);

//                 if(update_students == 0){
//                     displayStudents(students, n);
//                     highestMarkStudent(students, n);

//                     for(int i = 0; i < n; i++){
//                     free((students + i) -> name);
//                     (students + i) -> name = NULL;
//                     }
//                     free(students);
//                     students = NULL;
//                     return 0;
//                 }
//             }
//         }
//     }
//     else{
//         displayStudents(students, n);
//         highestMarkStudent(students, n);

//         for(int i = 0; i < n; i++){
//             free((students + i) -> name);
//             (students + i) -> name = NULL;
//         }
//         free(students);
//         students = NULL;
//         puts("Can't allocated the memory for add student!");
//         return 1;
//     }
    
    
//     displayStudents(students, n);
//     highestMarkStudent(students, n);

//     for(int i = 0; i < n; i++){
//         free((students + i) -> name);
//         (students + i) -> name = NULL;
//     }
//     free(students);
//     students = NULL;

//     return 0;
// }

// void displayStudents(Student *students, int n){
//     puts("\nStudents List :");
//     for(int i = 0; i < n; i++){
//         printf("\nStudent %d\n", i + 1);
//         printf("ID : %d\n", students[i].id);
//         printf("Name : %s\n", (students + i) -> name);
//         printf("Age : %d\n", (students + i) -> age);
//         printf("Marks : %.2f\n", (students + i) -> marks);
//     }
// }

// void  highestMarkStudent(Student *students, int n){
//      int highestMarkInd = 0;

//     for(int i = 1; i < n; i++){
//         if(students[highestMarkInd].marks < students[i].marks){
//             highestMarkInd = i;
//         }
//     }

//     puts("\nTop student : ");

//     printf("ID : %d\n", students[highestMarkInd].id);
//     printf("Name : %s\n", students[highestMarkInd].name);
//     printf("Age : %d\n", students[highestMarkInd].age);
//     printf("Marks : %.2f\n", students[highestMarkInd].marks);   
// }

// int addStudents(Student *students, int *n){
//     for(int i = 0; i < *n; i++){
//         printf("\nEnter details for student %d\n", i + 1);
//         printf("ID : ");
//         scanf("%d", &(students + i) -> id);
//         getchar();
//         printf("Name : ");
//         char temp[100];
//         fgets(temp, sizeof(temp), stdin); 
//         temp[strcspn(temp, "\n")] = '\0';
//         students[i].name = malloc(strlen(temp) + 1);
//         if((students + i) -> name == NULL){
//             puts("Can't allocated the memory!");
//             free(students);
//             students = NULL;
//             *n = i + 1;
//             return 1;
//         }
//         strcpy(students[i].name, temp);
//         printf("Age : ");
//         scanf("%d", &(students + i) -> age);
//         printf("Marks : ");
//         scanf("%f", &(students + i) -> marks);
//         getchar();
//     }  
//     return 0;
// }

// int updateStudents(Student *students, int *n, int totalStudents){
//     for(int i = *n; i < totalStudents; i++){
//         printf("\nEnter details for student %d\n", i + 1);
//         printf("ID : ");
//         scanf("%d", &(students + i) -> id);
//         getchar();
//         printf("Name : ");
//         char temp[100];
//         fgets(temp, sizeof(temp), stdin);
//         temp[strcspn(temp, "\n")] = '\0';
//         students[i].name = malloc(strlen(temp) + 1);
//         if((students + i) -> name == NULL){
//             for(int i = *n; i < totalStudents; i++){
//                 free(students + i);
//                 *n = i;
//                 return 1;
//             }
//         }
//         strcpy(students[i].name, temp);
//         printf("Age : ");
//         scanf("%d", &(students + i) -> age);
//         printf("Marks : ");  
//         scanf("%f", &(students + i) -> marks);
//         getchar();
//     }     
//     *n = totalStudents;
//     return 0;
// }

// #include <stdio.h>

// int findMin(int *arr, int n);
// int findMax(int *arr, int n);
// float findAverage(int *arr, int n);

// int main(){
//     int n;
//     printf("Enter the number : ");
//     scanf("%d", &n);
//     int arr[n];
//     int maxVal, minVal;
//     float averageVal;

//     if(n <= 0){
//         puts("Enter the valid number!");
//         return 0;
//     }
//     for(int i = 0; i < n; i++){
//         printf("Enter the number %d : ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     puts("Array elements :");
//     for(int i = 0; i < n; i++){
//         printf("%d ", arr[i]);
//     }

//     maxVal = findMax(arr, n);
//     minVal = findMin(arr, n);
//     averageVal = findAverage(arr, n);

//     printf("\nMaximum : %d", maxVal);
//     printf("\nMinimum : %d", minVal);
//     printf("\nAverage : %.2f", averageVal);

//     return 0;
// }

// int findMax(int *arr, int n){
//     int *ptr = arr;
//     int maxVal = *(ptr);
//     while(ptr < (arr + n - 1)){
//         if(maxVal < *(ptr + 1)){
//             maxVal = *(ptr + 1);
//         }
//         ptr++;
//     }

//     return maxVal;
// }

// int findMin(int *arr, int n){
//     int *ptr = arr;
//     int minVal = *(ptr);
//     while(ptr < (arr + n - 1)){
//         if(minVal > *(ptr + 1)){
//             minVal = *(ptr + 1);
//         }
//         ptr++;
//     }
//     return minVal;
// }

// float findAverage(int *arr, int n){
//     int *ptr = arr;
//     int total = *(ptr);
//     while(ptr < (arr + n - 1)){
//         total += *(ptr + 1);
//         ptr++;
//     }

//     float average = (float)total / n;
//     return average;
// }


// #include <stdio.h>
// #include <stdlib.h>

// void analyzeArray(int *arr, int n);

// int main(){
//     int n;
//     printf("Enter the number of elements : ");
//     scanf("%d", &n);
    
//     int *arr = malloc(n * sizeof(int));
//     if(arr == NULL){
//         puts("Can't allocated the memory!");
//         return 1;
//     }

//     for(int i = 0; i < n; i++){
//         printf("Enter the element %d :", i + 1);
//         scanf("%d", (arr + i));
//     }

//     puts("\nThe array of elements :");
//     for(int i = 0; i < n; i++){
//         printf("%d ", *(arr + i));
//     }

//     analyzeArray(arr, n);

//     puts("\nIf you expand the number of elements(y/n) :");
//     getchar();
    
//     if(getchar() == 'y'){
//         printf("How many elements can you expand : ");
//         int new_size;
//         scanf("%d", &new_size);

//         int *temp = realloc(arr, (n + new_size) * sizeof(int));
//         if(temp == NULL){
//             free(arr);
//             arr = NULL;
//             puts("Can't allocate the memory of resize an array!");
//             return 1;
//         }

//         arr = temp;

//         for(int i = n; i < (n + new_size); i++){
//             printf("Enter the element %d :", i + 1);
//             scanf("%d", (arr + i));
//         }

//         puts("\nThe array of elements :");
//         for(int i = 0; i < (n + new_size); i++){
//             printf("%d ", *(arr + i));
//         }

//         analyzeArray(arr, (n + new_size));
//     }
//     free(arr);
//     arr = NULL;

//     return 0;
// }

// void analyzeArray(int *arr, int n){
//     int *ptr = arr;

//     int even_count = 0;
//     int odd_count = 0;
//     int sum = 0;

//     while(ptr < (arr + n)){
//         if((*ptr % 2) == 0){
//             even_count++;
//         }
//         else{
//             odd_count++;
//         }
//         sum += *ptr;

//         ptr++;
//     }   

//     printf("\nEven numbers : %d", even_count);
//     printf("\nOdd numbers : %d", odd_count);
//     printf("\nSum : %d", sum);
// }


// #include <stdio.h>
// #include <stdlib.h>

// void calculateSum(int *arr, int n);

// int main(){
//     int n;
//     printf("Enter the number of elements : ");
//     scanf("%d", &n);

//     int *arr = calloc(n, sizeof(int));
//     if(arr == NULL){
//         puts("Can't allocated the memory!");
//         return 1;
//     }   

//     puts("Initial values of array :");
//     for(int i = 0; i < n; i++){
//         printf("%d ", *(arr + i));
//     }

//     puts("");

//     for(int i = 0; i < n; i++){
//         printf("Enter the value %d : ", i + 1);
//         scanf("%d", (arr + i));
//     }

//     puts("The array elements :");
//     for(int i = 0; i < n; i++){
//         printf("%d ", *(arr + i));
//     }

//     calculateSum(arr, n);

//     free(arr);
//     arr = NULL;

//     return 0;
// }

// void calculateSum(int *arr, int n){
//     int *ptr = arr;
//     int sum = 0;

//     while(ptr < (arr + n)){
//         sum += *ptr;
//         ptr++;
//     }

//     printf("\nSum of the array : %d", sum);
// }


// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// typedef struct{
//     char name[50];
//     int id;
//     float marks;
// }Student;

// void addStudents(Student *students, int n);
// void displayStudents(Student *students, int n);
// Student *highestMarkStudent(Student *students, int n);

// int main(){

//     puts("How many elements do you add?");
//     int n;
//     scanf("%d", &n);

//     if(n <= 0){
//         puts("Enter the valid input!");
//         return 1;
//     }

//     Student *students =  malloc(n * sizeof(Student));
//     if(students == NULL){
//         puts("Can't allocated the memory!");
//         return 1;
//     }

//     Student *highestMark;

//     addStudents(students, n);
//     displayStudents(students, n);
//     highestMark = highestMarkStudent(students, n);

//     puts("\nHighest Mark Student :");
//     printf("\nID : %d", highestMark -> id);
//     printf("\nName : %s", highestMark -> name);
//     printf("\nMark : %.2f", highestMark ->marks);

//     free(students);
//     students = NULL;

//     return 0;
// }

// void addStudents(Student *students, int n){
//     Student *ptr = students;

//     int i = 0;
//     puts("Enter the student details :");
//     while(ptr < (students + n)){
//         printf("Enter the student %d details :\n", i + 1);
//         printf("ID : ");
//         scanf("%d", &ptr -> id);
//         getchar();
//         printf("Name : ");  
//         fgets(ptr -> name, sizeof(ptr -> name), stdin);
//         ptr -> name[strcspn(ptr -> name, "\n")] = '\0';
//         printf("Marks : ");
//         scanf("%f", &ptr -> marks);

//         i++;
//         ptr++;
//     }
// }

// void displayStudents(Student *students, int n){
//     Student *ptr = students;

//     puts("Students List :");
//     while(ptr < (students + n)){
//         printf("\nID : %d", ptr -> id);
//         printf("\nName : %s", ptr -> name);
//         printf("\nMarks : %.2f", ptr -> marks);

//         ptr++;
//     }
// }

// Student *highestMarkStudent(Student *students, int n){
//     Student *ptr = students;
//     Student *highestMark = ptr;

//     while((ptr + 1) < (students + n)){
//         if(highestMark -> marks < (ptr + 1) -> marks){
//             highestMark = (ptr + 1);
//         }
//         ptr++;   
//     }
//     return highestMark;
// }  

// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// typedef struct{
//     char name[20];
//     int id;
//     float marks;
// }Student;

// void addStudents(Student*, int);
// void displayStudents(Student*, int);
// Student *findHighestMark(Student*, int);
// Student *findStudentById(Student*, int, int);
// void updateStudentMarks(Student*);
// void deleteStudent(Student*, int*, int);
// int add_new_students(Student**, int*);

// int main(){

//     puts("How many students do you add?");
//     int n;
//     scanf("%d", &n);

//     if(n <= 0){
//         puts("Enter the valid input!");
//         return 0;
//     }   

//     Student *students = NULL;

//     students = malloc(n * sizeof(Student));
//     if(students == NULL){
//         puts("Can't allocated the memory!");
//         return 0;
//     }

//     Student *highest_mark_student = NULL;
//     addStudents(students, n);
//     displayStudents(students, n);
//     highest_mark_student = findHighestMark(students, n);

//     puts("\nHighest Mark Student :");
//     printf("\nID : %d", highest_mark_student -> id);
//     printf("\nName : %s", highest_mark_student -> name);
//     printf("\nMarks : %.2f", highest_mark_student -> marks);

//     int searchId;
//     printf("\n\nEnter ID to search : ");
//     scanf("%d", &searchId);

//     Student *foundStudent = findStudentById(students, n, searchId);

//     if(foundStudent == NULL){
//         puts("\nstudent ID is wrong!");
//     }
//     else{
//         puts("\nStudent details :");
//         printf("\nID : %d", foundStudent -> id);
//         printf("\nName : %s", foundStudent -> name);
//         printf("\nMarks : %.2f", foundStudent -> marks);
//         updateStudentMarks(foundStudent);
//         displayStudents(students, n);
//     }

//     printf("Enter the ID of delete student : ");
//     int delete_id;
//     scanf("%d", &delete_id);
//     deleteStudent(students, &n, delete_id);
//     displayStudents(students, n);

//     add_new_students(&students, &n);
//     displayStudents(students, n);

//     free(students);
//     students = NULL;

//     return 0;
// }

// void addStudents(Student *students, int n){

//     Student *ptr = students;
//     puts("Enter the student details :"); 
//     getchar();
//     while(ptr < (students + n)){
//         printf("\nID : ");
//         scanf("%d", &ptr -> id);
//         getchar();
//         printf("Name : ");
//         fgets(ptr -> name, sizeof(ptr -> name), stdin);
//         ptr -> name[strcspn(ptr -> name, "\n")] = '\0';
//         printf("Marks : ");
//         scanf("%f", &ptr -> marks);

//         ptr++;
//     }
    
// }

// void displayStudents(Student *students, int n){
//     Student *ptr = students;
//     puts("\nStudent List :");
//     while(ptr < (students + n)){
//         printf("\nID : %d", (ptr -> id));
//         printf("\nName : %s", (ptr -> name));
//         printf("\nMarks : %.2f", (ptr -> marks));

//         ptr++;
//     }
// }

// Student *findHighestMark(Student *students, int n){
//     Student *ptr = students;
//     Student *highestmark = ptr;

//     while((ptr + 1) < (students + n)){
//         if(highestmark -> marks < (ptr + 1) -> marks){
//             highestmark = (ptr + 1);
//         }
//         ptr++;
//     }

//     return highestmark;
// }

// Student *findStudentById(Student *students, int n, int searchId){
//     Student *ptr = students;

//     while(ptr < (students + n)){
//         if(ptr -> id == searchId){
//             return ptr;
//         }

//         ptr++;
//     }

//     return NULL;
// }

// void updateStudentMarks(Student *students){
//     Student *ptr = students;

//     puts("\nThe update student ID details :");
//     getchar();
//     printf("\nUpdate the Name : ");
//     fgets(ptr -> name, sizeof(ptr -> name), stdin);
//     ptr -> name[strcspn(ptr -> name, "\n")] = '\0';
//     printf("Update the Marks : ");
//     scanf("%f", &ptr -> marks);
// }

// void deleteStudent(Student *students, int *n, int delete_id){
//     Student *ptr = students;

//     while(ptr < (students + *n )){
//         if(ptr -> id == delete_id){ 
//             while(ptr < (students + *n - 1)){
//                 *ptr = *(ptr + 1);
//                 ptr++;
//             }
//             (*n)--;
//             return;
//         }

//         ptr++;
//     }
// }

// int add_new_students(Student **students, int *n){

//     puts("How many extra students do you add?");
//     int new_students;
//     scanf("%d", &new_students);

//     if(new_students <= 0){
//         puts("Enter the valid input!");
//         return 1;
//     }

//     Student *temp = realloc(*students, (*n + new_students) * sizeof(Student));
//     if(temp == NULL){
//         puts("Can't resize the memory!"); 
//         return 1;
//     }

//     *students = temp;
//     Student *ptr = *students + *n;
    

//     while(ptr < (*students + new_students + *n)){
//         printf("\nID : ");
//         scanf("%d", &ptr -> id);
//         getchar();
//         printf("\nName : ");
//         fgets(ptr -> name, sizeof(ptr -> name), stdin);
//         ptr -> name[strcspn(ptr -> name, "\n")] = '\0';
//         printf("\nMarks : ");
//         scanf("%f", &ptr -> marks);

//         ptr++;
//     }

//     *n = *n + new_students;

//     return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>

// void displayNumbers(int*, int);

// int main(){

//     printf("How many numbers? ");
//     int n;
//     scanf("%d", &n);
//     if(n <= 0){
//         puts("Check the input!");
//         return 1;
//     }

//     int *arr = malloc(n * sizeof(int));
//     if(arr == NULL){
//         puts("Can't allocated the memory!");
//         return 1;
//     }

//     puts("Enter numbers:");
//     for(int i = 0; i < n; i++){
//         scanf("%d", &arr[i]);
//     }

//     printf("How many extra numbers? ");
//     int extra_num;
//     scanf("%d", &extra_num);
//     if(extra_num <= 0){
//         puts("Check the input of the extra numbers!");
//         free(arr);
//         arr = NULL;
//         return 1;
//     }

//     int *temp = realloc(arr, (n + extra_num) * sizeof(int));
//     if(temp == NULL){
//         puts("Can't resize the memory!");
//         free(arr);
//         arr = NULL;
//         return 1;
//     }

//     arr = temp;

//     int total_numbers = n + extra_num;
//     puts("Enter extra numbers:");
//     for(int i = n; i < total_numbers; i++){
//         scanf("%d", &arr[i]);
//     }

//     displayNumbers(arr, total_numbers);

//     free(arr);
//     arr = NULL;

//     return 0;
// }

// void displayNumbers(int *arr, int n){
//     int *ptr = arr;

//     puts("Final array:");
//     while(ptr < (arr + n)){
//         printf("%d ", *ptr);
//         ptr++;
//     }
// }

// #include <stdio.h>
// #include <stdlib.h>

// void display_and_Sum(int*, int);

// int main(){

//     printf("How many numbers? ");
//     int n;
//     scanf("%d", &n);
//     if(n <= 0){
//         puts("Check the input!");
//         return 1;
//     }

//     int *arr = calloc(n, sizeof(*arr));
//     if(arr == NULL){
//         puts("Memory allocation failed!");
//         return 1;
//     }

//     puts("\nEnter numbers:");
//     for(int i = 0; i < n; i++){
//         scanf("%d", &arr[i]);
//     }

//     printf("How many extra numbers? ");
//     int extra_numbers;
//     scanf("%d", &extra_numbers);
//     if(extra_numbers <= 0){
//         puts("Check extra numbers input!");
//         free(arr);
//         arr = NULL;
//         return 1;
//     }
//     int total_numbers = n + extra_numbers;
//     int *temp = realloc(arr, (n + extra_numbers) * sizeof(*temp));
//     if(temp == NULL){
//         puts("Memory reallocation failed!");
//         free(arr);
//         arr = NULL;
//         return 1;
//     }

//     arr = temp;

//     puts("Enter extra numbers:");
//     for(int i = n; i < total_numbers; i++){
//         scanf("%d", &arr[i]);
//     }

//     n = total_numbers;
//     display_and_Sum(arr, n);

//     free(arr);
//     arr = NULL;
    
//     return 0;
// }

// void display_and_Sum(int *arr, int n){
//     int *ptr = arr;
//     int sum = 0;

//     puts("Final array:");
//     while(ptr < (arr + n)){
//         printf("%d ", *ptr);
//         sum += *ptr;
//         ptr++;
//     }

//     printf("\nSum = %d", sum);
// }

// #include <stdio.h>
// #include <stdlib.h>

// void displayMatrix(int*, int, int);
// void displaySum(int*, int, int);

// int main(){ 

//     int rows_count;
//     int columns_count;

//     printf("Rows: ");
//     scanf("%d", &rows_count);

//     printf("Columns: ");
//     scanf("%d", &columns_count);    
//     if((rows_count <= 0) || (columns_count <= 0)){
//         puts("Check the input!");
//         return 1;
//     }

//     int *arr = malloc((rows_count * columns_count) * sizeof(*arr));
//     if(arr == NULL){
//         puts("Memory alloction failed!");
//         return 1;
//     }

//     puts("Enter elements:");
//     for(int i = 0; i < (rows_count * columns_count); i++){
//         scanf("%d", &arr[i]);
//     }

//     displayMatrix(arr, rows_count, columns_count);
//     displaySum(arr, rows_count, columns_count);

//     free(arr);
//     arr = NULL;

//     return 0;
// }

// void displayMatrix(int *arr, int rowsCount, int columnsCount){
//     int *ptr = arr;
    
//     puts("Final array:");
//     while(ptr < (arr + (rowsCount * columnsCount))){
//         for(int i = 0; i < columnsCount; i++){
//             printf("%d ", *ptr);
//             ptr++;
//         } 
//         puts("");
//     }
// }

// void displaySum(int *arr, int rowsCount, int columnsCount){
//     int *ptr = arr;
//     int sum = 0;
//     int j = 0;

//     while(ptr < (arr + (rowsCount * columnsCount))){
//         for(int i = 0; i < columnsCount; i++){
//             sum += *ptr;
//             ptr++;   
//         }
//         j++;
//         printf("\nRow %d sum = %d", j, sum);
//         sum = 0;
        
//     }
// }

// #include <stdio.h>

// #define PI 3.14

// int main(){
//     int a = 10;
//     float b = PI;
//     printf("%d", a);
//     return 0;

// }


// #include <stdio.h>
// #include <stdlib.h>

// void displayMatrix(int rows, int columns, int (*matrix)[columns]);
// void rowSum(int rows, int columns, int (*matrix)[columns]);
// int largestNum(int rows, int columns, int (*matrix)[columns]);
// void largestPosition(int rows, int columns, int (*matrix)[columns], int largestVal);
// void columnSum(int rows, int columns, int (*matrix)[columns]);
// void searchElement(int rows, int columns, int (*matrix)[columns]);
// int transposeMatrix(int rows, int columns, int (*matrix)[columns]);

// int main(){
//     printf("Enter number of rows: ");
//     int rows;
//     scanf("%d", &rows);
//     printf("Enter number of columns: ");
//     int columns;
//     scanf("%d", &columns);
//     if(rows <= 0 || columns <=0){
//         puts("Check the input!");
//         return 1;
//     }

//     int (*matrix)[columns];
//     matrix = malloc(rows * sizeof(*matrix));
//     if(matrix == NULL){
//         puts("Memory allocation failed!");
//         return 1;
//     }

//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             printf("Enter the value of %d row %d column: ", i + 1, j + 1);
//             scanf("%d", &matrix[i][j]);
//         }
//     }

//     displayMatrix(rows, columns, matrix);
//     rowSum(rows, columns, matrix);
//     int largestVal = largestNum(rows, columns, matrix);
//     printf("Largest value of the array : %d", largestVal);
//     largestPosition(rows, columns, matrix, largestVal);
//     columnSum(rows, columns, matrix);
//     searchElement(rows, columns, matrix);
//     transposeMatrix(rows, columns, matrix);

//     free(matrix);
//     matrix = NULL;

//     return 0;
// }

// void displayMatrix(int rows, int columns, int (*matrix)[columns]){
//     printf("The array elements:\n");
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             printf("%d ", *(*(matrix + i) + j));
//         }
//         printf("\n");
//     }
// }

// void rowSum(int rows, int columns, int (*matrix)[columns]){
//     int sum;
//     for(int i = 0; i < rows; i++){
//         sum = 0;
//         for(int j = 0; j < columns; j++){
//             sum += matrix[i][j];
//         }
//         printf("Row %d sum: %d\n", i + 1, sum);
//     }
// }

// void columnSum(int rows, int columns, int (*matrix)[columns]){
//     int sum;
//     for(int j = 0; j < columns; j++){
//         sum = 0;
//         for(int i = 0; i < rows; i++){
//             sum += matrix[i][j];
//         }
//         printf("Column %d sum: %d\n", j + 1, sum);
//     }
// }

// int largestNum(int rows, int columns, int (*matrix)[columns]){
//     int largestNum = matrix[0][0];
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns - 1; j++){
//             if(largestNum < *(*(matrix + i) + (j + 1))){
//                 largestNum = *(*(matrix + i) + (j + 1));
//             }
//         }
//     }
//     return largestNum;

// }

// void largestPosition(int rows, int columns, int (*matrix)[columns], int largestVal){
//     int flag = 0;
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             if(largestVal == *(*(matrix + i) + j)){
//                 printf("Position: Row %d, Column %d", i + 1, j + 1);
//                 flag = 1;
//                 break;
//             }
//         }
//         if(flag == 1){
//             break;
//         }
//     }
// }

// int transposeMatrix(int rows, int columns, int(*matrix)[columns]){
//     int (*transpose)[rows] = malloc(columns * sizeof(*transpose));
//     if(transpose == NULL){
//         puts("\nThe transpose memory allocation failed!");
//         return 1;
//     }
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             transpose[j][i] = matrix[i][j];
//         }
//     }

//     printf("\nAfter the transpose of matrix: ");
//     for(int i = 0; i < columns; i++){
//         for(int j = 0; j < rows; j++){
//             printf("%d ", transpose[i][j]);
//         }
//         printf("\n");
//     }

//     free(transpose);
//     transpose = NULL;
    
//     return 0;
// }

// void searchElement(int rows, int columns, int (*matrix)[columns]){
//     printf("Enter element to search: ");
//     int searchElement;
//     scanf("%d", & searchElement);
//     int flag = 0;

//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             if(searchElement == *(*(matrix + i) + j)){
//                 printf("Element found!\n");
//                 printf("Position: Row %d, Column %d", i + 1, j + 1);
//                 flag = 1;
//             }
//         }
//     }
//     if(flag == 0){
//         printf("Element not found!");
//     }
// }


// #include <stdio.h>
// #include <stdlib.h>

// void addMatrices(int rows, int columns, int (*matrixA)[columns], int (*matrixB)[columns], int (*result)[columns]);

// int main(){

//     int  rows;
//     printf("Enter the rows: ");
//     scanf("%d", &rows);
//     int columns;
//     printf("Enter the columns: ");
//     scanf("%d", &columns);
//     if(rows <= 0 || columns <= 0){
//         puts("Check the input!");
//         return 1;
//     }

//     int (*matrixA)[columns] = malloc(rows * sizeof(*matrixA));
//     int (*matrixB)[columns] = malloc(rows * sizeof(*matrixB));
//     int (*result)[columns] = malloc(rows * sizeof(*result));
//     if(matrixA == NULL || matrixB == NULL || result == NULL){
//         puts("Memory allocation failed!");
//         return 1;
//     }

//     printf("\nEnter the matrix A values: \n");
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             printf("Enter the value of row %d column %d: ", i + 1, j + 1);
//             scanf("%d", &matrixA[i][j]);
//         }
//     }

//     printf("Enter the matrix B values: \n");
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             printf("Enter the value of row %d column %d: ", i + 1, j + 1);
//             scanf("%d", &matrixB[i][j]);
//         }
//     }

//     addMatrices(rows, columns, matrixA, matrixB, result);

//     free(matrixA);
//     free(matrixB);
//     free(result);
//     matrixA = NULL;
//     matrixB = NULL;
//     result = NULL;

//     return 0;
// }

// void addMatrices(int rows, int columns, int (*matrixA)[columns], int (*matrixB)[columns], int (*result)[columns]){
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             result[i][j] = matrixA[i][j] + matrixB[i][j];
//         }
//     }

//     printf("\nThe addition of the matrix A and matrix B: \n");
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++ ){
//             printf("%d ", result[i][j]);
//         }
//         printf("\n");
//     }
// }


// #include <stdio.h>
// #include <stdlib.h>

// void multiplyMatrices(int rowsA, int rowsB, int columnsA, int columnsB, int (*matrixA)[columnsA], int (*matrixB)[columnsB], int (*result)[columnsB]);

// int main(){

//     printf("Enter the matrix A rows: ");
//     int rowsA;
//     scanf("%d", &rowsA);
//     printf("Enter the matrix A columns: ");
//     int columnsA;
//     scanf("%d", &columnsA);
//     printf("Enter the matrix B rows: ");
//     int rowsB;
//     scanf("%d", &rowsB);
//     printf("Enter the matrix B columns: ");
//     int columnsB;
//     scanf("%d", &columnsB);

//     if(columnsA != rowsB){
//         printf("Enter the valid input of multiplication matrix!");
//         return 1;
//     }

//     int (*matrixA)[columnsA] = malloc(rowsA * sizeof(*matrixA));
//     int (*matrixB)[columnsB] = malloc(rowsB * sizeof(*matrixB));
//     int (*result)[columnsB] = malloc(rowsA * sizeof(*result));
//     if(matrixA == NULL || matrixB == NULL || result == NULL){
//         printf("Memory allocation failed!");
//         return 1;
//     }   

//     printf("Enter the matrix A values:\n");
//     for(int i = 0; i < rowsA; i++){
//         for(int j = 0; j < columnsA; j++){
//             printf("Enter the row %d column %d value: ", i + 1, j + 1);
//             scanf("%d", &matrixA[i][j]);
//         }   
//     }

//     printf("Enter the matrix B values: \n");
//     for(int i = 0; i < rowsB; i++){
//         for(int j = 0; j < columnsB; j++){
//             printf("Enter the row %d column %d value: ", i + 1, j + 1);
//             scanf("%d", &matrixB[i][j]);
//         }
//     }

//     multiplyMatrices(rowsA, rowsB, columnsA, columnsB, matrixA, matrixB, result);
//     free(matrixA);
//     free(matrixB);
//     free(result);

//     matrixA = NULL;
//     matrixB = NULL;
//     result = NULL;

//     return 0;
// }

// void multiplyMatrices(int rowsA, int rowsB, int columnsA, int columnsB, int (*matrixA)[columnsA], int (*matrixB)[columnsB], int (*result)[columnsB]){
//     int temp = 0;
//     for(int i= 0; i < rowsA; i++){
//         for(int j = 0; j < columnsB; j++){
//             temp = 0;
//             for(int k = 0; k < columnsA; k++){
//                 temp += matrixA[i][k] * matrixB[k][j];
//             }
//             result[i][j] = temp;
//         }   
//     }

//     puts("Multiplication matrix A and matrix B: ");
//     for(int i = 0; i < rowsA; i++){
//         for(int j = 0; j < columnsB; j++){
//             printf("%d ", *(*(result + i) + j));
//         }
//         printf("\n");
//     }
// }


// #include <stdio.h>
// #include <stdlib.h>

// void displayRowSortMatrix(int rows, int columns, int (*matrix)[columns]);

// int main(){

//     printf("Enter the matrix rows and columns:\n");
//     int rows;
//     printf("Rows: ");
//     scanf("%d", &rows);
//     int columns;
//     printf("Columns: ");
//     scanf("%d", &columns);
//     if(rows <= 0 || columns <= 0){
//         printf("Check the input of rows and columns!");
//         return 1;
//     }

//     int (*matrix)[columns] = malloc(rows * sizeof(*matrix));
//     if(matrix == NULL){
//         printf("Memory allocation failed!");
//         return 1;
//     }

//     printf("Enter the matrix values:\n");
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             printf("Enter the value of row %d cloumn %d: ", i + 1, j + 1);
//             scanf("%d", &matrix[i][j]);
//         }
//     }

//     printf("The original matrix values: \n");
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             printf("%d ", matrix[i][j]);
//         }
//         printf("\n");
//     }

//     displayRowSortMatrix(rows, columns, matrix);

//     free(matrix);
//     matrix = NULL;

//     return 0;
// }
 
// void displayRowSortMatrix(int rows, int columns, int (*matrix)[columns]){

//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             for(int k = 0; k < columns - 1; k++){
//                 if(matrix[i][k] > *(*(matrix + i) + k + 1)){
//                     int temp = matrix[i][k];
//                     matrix[i][k] = *(*(matrix + i) + k + 1);
//                     *(*(matrix + i) + k + 1) = temp;
//                 }
//             }
//         }
//     }

//     printf("After sorting row of the array: \n");
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             printf("%d ", matrix[i][j]);
//         } 
//         printf("\n");
//     }
// }


// #include <stdio.h>
// #include <stdlib.h>

// void displayMatrix(int rows, int columns, int (*matrix)[columns]);
// void totalSum(int rows, int columns, int (*matrix)[columns]);
// void average(int rows, int columns, int (*matrix)[columns]);
// void largestElement(int rows, int columns, int (*matrix)[columns]);
// void smallestElement(int rows, int columns, int (*matrix)[columns]);
// void largestElePosition(int rows, int columns, int (*matrix)[columns]);

// int main(){

//     printf("Enter the rows: ");
//     int rows;
//     scanf("%d", &rows);
//     printf("Enter the columns: ");
//     int columns;
//     scanf("%d", &columns);
//     if(rows <= 0 || columns <= 0){
//         puts("Check the input of rows and columns");
//         return 1;
//     }

//     int (*matrix)[columns] = malloc(rows * sizeof(*matrix));
//     if(matrix == NULL){
//         puts("Memory allocation failed!");
//         return 1;
//     }

//     puts("Enter the matrix values: ");
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             printf("Enter the value of %d row and %d column: ", i + 1, j + 1);
//             scanf("%d", &matrix[i][j]);
//         }
//     }

//     displayMatrix(rows, columns, matrix);
//     totalSum(rows, columns, matrix);
//     average(rows, columns, matrix);
//     largestElement(rows, columns, matrix);
//     smallestElement(rows, columns, matrix);
//     largestElePosition(rows, columns, matrix);

//     free(matrix);
//     matrix = NULL;
//     return 0;
// }

// void displayMatrix(int rows, int columns, int (*matrix)[columns]){
//     puts("The original matrix:");
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             printf("%d ", matrix[i][j]);
//         }
//         printf("\n");
//     }
// }

// void totalSum(int rows, int columns, int (*matrix)[columns]){
//     int sum = 0;
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             sum += matrix[i][j];
//         }
//     }
//     printf("Total Sum: %d", sum);
// }

// void average(int rows, int columns, int (*matrix)[columns]){
//     float average;
//     float total = 0.0;

//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             total += matrix[i][j];
//         }
//     }
//     average = total / (rows * columns);
//     printf("Average: %.2f", average);
// }

// void largestElement(int rows, int columns, int (*matrix)[columns]){
//     int largeElement = matrix[0][0];
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             if(largestElement < matrix[i][j]){
//                 largestElement = matrix[i][j];
//             }
//         }
//     }
//     printf("Largest Element: %d", largestElement);
// }

// void smallestElement(int rows, int columns, int (*matrix)[columns]){
//     int smallestElement = matrix[0][0];
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             if(smallestElement > matrix[i][j]){
//                 smallestElement = matrix[i][j];
//             }
//         }
//     }
//     printf("Smallest Element: %d", smallestElement);
// }

// void largestElePosition(int rows, int columns, int (*matrix)[columns]){
//     int largestElement = matrix[0][0];
//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             if(largestElement < matrix[i][j]){
//                 largestElement = matrix[i][j];
//             }
//         }
//     }

//     for(int i = 0; i < rows; i++){
//         for(int j = 0; j < columns; j++){
//             if(largestElement == matrix[i][j]){
//                 printf("Largest Element Postion: %d row and %d column", i + 1, j + 1);
//             }
//         }
//     }

// }

// #include <stdio.h>

// int main(){
//     char *name = NULL;
//     printf("%zu", sizeof(name));
//     return 0;
// }

// #include <stdio.h>
// int main(){

//     int arr[][3] = {{10, 20, 30}, {40, 50, 60}};
//     printf("%d", arr[0][2]);

//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     time_t now;
//     time(&now);

//     struct tm *local = localtime(&now);

//     printf("%d", local -> tm_year);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     time_t now;
//     time(&now);

//     struct tm *local = localtime(&now);

//     printf("Year : %d\n", (local -> tm_year) + 1900);
//     printf("Month : %d\n", (local -> tm_mon) + 1);
//     printf("Day : %d", local -> tm_mday);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     time_t now;
//     time(&now);
//     struct tm *local = localtime(&now);

//     printf("%d\n", local -> tm_hour);
//     printf("%d\n", local -> tm_min);
//     printf("%d", local -> tm_sec);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// char *days[] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};

// int main(){

//     time_t now;
//     time(&now);
//     struct tm *local = localtime(&now);

//     printf("%s", days[local -> tm_wday]);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// char *months[] = {"January", "February", "March", "April", "May", "June", "July", "August", "Septemper", "Octoper", "November", "December"};
// int main(){

//     time_t now;
//     time(&now);
//     struct tm *local = localtime(&now);

//     printf("%s\n", months[local -> tm_mon]);
//     printf("Day of the year: %d", local -> tm_yday);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     time_t now;
//     time(&now);

//     struct tm *local = localtime(&now);
//     printf("%d", local -> tm_isdst);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     time_t now;
//     time(&now);

//     struct tm *local = localtime(&now);
//     char str[100];
//     strftime(str, sizeof(str), "%d-%m-%y", local);

//     printf("%s", str);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     time_t now;
//     time(&now);

//     struct tm *local = localtime(&now);

//     char str[100];
//     strftime(str, sizeof(str), "%d-%m-%Y", local);
//     printf("%s", str);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     time_t now;
//     time(&now);
    
//     struct tm *local = localtime(&now);
//     char str[20];
//     size_t result = strftime(str, sizeof(str), "%d/%m/%Y %H:%M:%S", local);
//     printf("%s\n", str);
//     printf("Return value of strftime: %zu", result);
//     return 0;
// }


// #include <stdio.h>
// #include <time.h>

// int main(){

//     time_t now;
//     time(&now);

//     struct tm *local = localtime(&now);
//     char str[20];
//     size_t result = strftime(str, sizeof(str), "%j", local);
//     printf("%s", str);
//     return 0;
// }

// #include <stdio.h>

// int main(){

//     int arr[] = {23, 54, 9, 1, 0, 65};
//     int length = sizeof(arr) / sizeof(arr[0]);
//     int min = 0;

//     for(int i = 0; i < length; i++){
//         min = i;
//         for(int j = i + 1; j < length - 1; j++){
//             if(arr[min] > arr[j]){
//                 min = j;
//             }
//         }
        
//         int temp = arr[i];
//         arr[i] = arr[min];
//         arr[min] = temp;
//     }

//     for(int i = 0; i < length; i++){
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }

// #include <stdio.h>

// int main(){

//     int b[4] = {1, 2, 3, 4};
//     char a[4];
//     for(int i = 0; i < 4; i++){
//         a[i] = b[i];
//     } 

//     for(int i = 0; i < 4; i++){
//         printf("%c ", a[i]);
//     }
//     return 0;
// }

// #include <stdio.h>

// int main(){

//     int arr[] = {5, 41, 1, 7, 19};
//     int n = sizeof(arr) / sizeof(arr[0]);

//     int maxindex = 0;
//     for(int i = 0; i < n - 1; i++){
//         if(arr[i] < arr[i + 1]){
//             maxindex = i + 1;
//         }
//     }

//     int secondMax = 0;
//     for(int i = 0; i < n - 1; i++){
//         if((arr[i] < arr[i + 1]) && (i != maxindex)){
//             secondMax = i + 1;
//         }
//     }

//     printf("%d", arr[secondMax]);
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int arr[5]={21,1,7,4,13};
//     int max=arr[0];
//     int smax=arr[1];
//     for(int i=1;i<5;i++){
//         if(arr[i] > max){
//             smax=max;
//             max=arr[i];
//         }
//         if(smax<arr[i] && max !=arr[i]){
//             smax=arr[i];
//         }
//     }
    
//     printf("%d %d",max,smax);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     char dueDateTime[] = "26/09/2026 11:07:00";

//     int day, month, year;
//     int hour, min, sec;

//     sscanf(dueDateTime, "%d/%d/%d %d:%d:%d", &day, &month, &year, &hour, &min, &sec);

//     struct tm due = {0};
//     time_t dueTime;

//     due.tm_mday = day;
//     due.tm_mon = month - 1;
//     due.tm_year = year - 1900;
//     due.tm_hour = hour;
//     due.tm_min = min;
//     due.tm_sec = sec;

//     dueTime = mktime(&due);
//     struct tm *dueDetails = localtime(&dueTime);

//     char time[30];
//     strftime(time, sizeof(time), "%d/%m/%Y %H:%M:%S", dueDetails);

//     printf("%s", time);

//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     char firstDate[] = "20/09/2026 10:30:00";
//     char secondDate[] = "26/09/2026 15:45:00";
    
//     int day_first, month_first, year_first;
//     int hour_first, min_first, sec_first;
    
//     sscanf(firstDate, "%d/%d/%d %d:%d:%d", &day_first, &month_first, &year_first, &hour_first, &min_first, &sec_first);

//     struct tm first = {0};
//     time_t firstTime;

//     first.tm_mday = day_first;
//     first.tm_mon = month_first - 1;
//     first.tm_year = year_first - 1900;
//     first.tm_hour = hour_first;
//     first.tm_min = min_first;
//     first.tm_sec = sec_first;

//     firstTime = mktime(&first);

//     int day_second, month_second, year_second;
//     int hour_second, min_second, sec_second;

//     sscanf(secondDate, "%d/%d/%d %d:%d:%d", &day_second, &month_second, &year_second, &hour_second, &min_second, &sec_second);
    
//     struct tm second = {0};
//     time_t secondTime;

//     second.tm_mday = day_second;
//     second.tm_mon = month_second - 1;
//     second.tm_year = year_second - 1900;
//     second.tm_hour = hour_second;
//     second.tm_min = min_second;
//     second.tm_sec = sec_second;

//     secondTime = mktime(&second);

//     printf("%lf", difftime(secondTime, firstTime));

//     return 0;
// }


// #include <stdio.h>

// int main(){

//     char str[] = "hello     world! akfd afka asdlklad  ";
    
//     int n = sizeof(str) - 1;
//     int count = 0;
//     int spaceCount = 1;
//     for(int i = 0; i < n; i++){
//         if(str[i] == ' '){
//             spaceCount = 1;
//         }
//         else if(spaceCount == 1){
//             spaceCount = 0;
//             count++; 
//         }
//     }
//     printf("No of words: %d", count);

//     return 0;
// }

// #include <stdio.h>

// int main(){

//     // int num = 26;
//     // // printf("Enter the number: ");
//     // // scanf("%d", &num);
//     // int total = 26;
//     // int range = (num - 1) / total;
//     // int n = range + 2;
//     // char result[n];

//     // while(num <= power){
//     //     po
//     // }
//     // if(num <= total){
//     //     result[0] = 'A' + num - 1;
//     // }
//     // else{
//     //     for(int i = 0; i < range + 1; i++){
//     //         result
//     //     }
//     // }
    
//     // result[range + 1] = '\0';
//     // printf("%s", result);

//     // int n = 67;
//     // int range = n / 26;
//     // int arr[range + 1];

//     // arr[0] = n / 26;
//     // arr[1] = n % 26;
//     // arr[2] = '\0';

//     // printf("%s", arr);

//     int num;
//     printf("Enter the number: ");
//     scanf("%d", &num);
//     int length = 1;
//     int temp = num;

//     while(num > 0){
//         int rem = num % 26;
//         num = num / 26;
//         length++;
//     }

//     num = temp;

//     char arr[length];
//     int i = 0;
//     while(num > 0){
//         int rem = num % 26;
//         num = num / 26;
//         if(rem == 0){
//             rem += 26;
//         }
//         // if(num != 0){
//         //     num -= 1;
//         // }
//         arr[i] = 'A' + num - 1;
//         i++;
//     }

//     arr[i] = '\0';
//     printf("%s", arr);
//     return 0;
// }


// #include <stdio.h>

// typedef struct Node{

//     int value;
//     struct Node *next;
// }Node;

// int main(){

//     int n;
//     printf("Enter the number of values: ");
//     scanf("%d", &n);

//     Node node[n];

//     for(int i = 0; i < n; i++){
//         printf("Enter the value of %d: ", i + 1);
//         scanf("%d", &node[i].value);
//     }

//     for(int i = 0; i < n - 1; i++){
//         node[i].next = &node[i + 1];
//     }

//     node[n - 1].next = NULL;


//     Node *current = &node[0];
//     Node *previous = NULL;
//     Node *Next = current -> next;
//     Node *min = current;

//     Node *temp;
//     while((current -> next) != NULL){
//         min = current;
//         while(Next != NULL){
//             if((min -> value) > (Next -> value)){
//                 min = Next;
//                 temp = min -> next;
//             }
//             Next = Next -> next;
//         }
//         if(previous  == NULL){
//             min -> next = current -> next;
//             current -> next = temp;
//             previous = min;

//         }
//         else{
//             previous = min;
//             min -> next = current -> next;
//             current -> next = temp;
//         }
//         current = current -> next;
//         Next = current -> next;
//     }

//     current -> next = NULL;

//     current = &node[0];
//     while((current -> next) != NULL){
//         printf("%d ", current -> value);
//         current = current -> next;
//     }

//     return 0;
// }

// #include <stdio.h>

// typedef struct Node{

//     int value;
//     struct Node *next;
// }Node;

// int main(){


//     Node n1, n2, n3, n4, n5;

//     n1.value = 2;
//     n2.value = 1;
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
//         printf("%d ",head -> value);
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
//             if((current -> value > Next -> value) && (Next -> next == NULL)){
//                 found = 1;
//                 previous -> next = Next;
//                 Next -> next = current;
//                 current -> next = NULL;
                

//                 previous = Next;
//                 current = current;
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
//         printf("%d ",head -> value);
//         head = head -> next;
//         if(head -> next == NULL){
//             printf("%d", head -> value);
//         }
//     }

//     return 0;
// }


// #include <stdio.h>

// int main(){

//     char a = '6';
//     printf("%d", a);
//     return 0;
// }


// #include <stdio.h>
// #include <time.h>

// int main(){

//     time_t t;
//     t = time(NULL);
//     struct tm *local = localtime(&t);

//     char currentTime[30];
//     strftime(currentTime, sizeof(currentTime), "%d-%m-%Y %I:%M:%S %p", local);

//     printf("%s", currentTime);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     time_t t = time(NULL);
//     struct tm *local = localtime(&t);
//     char localTime[30];
//     strftime(localTime, sizeof(localTime), "%d-%m-%Y %H:%M:%S %p", local);
//     printf("Local Time: %s\n", localTime);

//     time_t utc = time(NULL);
//     struct tm *utcTime = gmtime(&utc);
//     char uTime[30];
//     strftime(uTime, sizeof(uTime), "%d-%m-%Y %H:%M:%S %p", utcTime);
//     printf("UTC Time: %s\n", uTime);
     
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     time_t t = time(NULL);
//     struct tm *local = localtime(&t);
//     char localTime[30];
//     strftime(localTime, sizeof(localTime), "%d-%m-%Y %I:%M:%S %p", local);
//     printf("Local Time: %s\n", localTime);
//     struct tm *utc = gmtime(&t);
//     char utcTime[30];
//     strftime(utcTime, sizeof(utcTime), "%d-%m-%Y %I:%M:%S %p", utc);
//     printf("UTC Time: %s", utcTime);

//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     struct tm time;
//     time.tm_mday = 5;
//     time.tm_mon = 9;
//     time.tm_year = 126;
//     time.tm_hour = 22;
//     time.tm_min = 30;
//     time.tm_sec = 00;
    
//     time_t t = mktime(&time);
//     struct tm *local = localtime(&t);
//     char localTime[30];
//     strftime(localTime, sizeof(localTime), "%d-%m-%Y %I:%M:%S %p", local);
//     printf("%s", localTime);

//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     struct tm randomTime;
//     randomTime.tm_mday = 4;
//     randomTime.tm_mon = 11;
//     randomTime.tm_year = 104;
//     randomTime.tm_hour = 23;
//     randomTime.tm_min = 59;
//     randomTime.tm_sec = 60;

//     time_t t = mktime(&randomTime);
//     struct tm *local = localtime(&t);
//     char localTime[30];
//     strftime(localTime, sizeof(localTime), "%d-%m-%Y %I:%M:%S %p", local);
//     printf("%s", localTime);

//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     struct tm time;
//     time.tm_mday = 15;
//     time.tm_mon = 5;
//     time.tm_year = 125;
//     time.tm_hour = 8;
//     time.tm_min = 45;
//     time.tm_sec = 30;
//     time.tm_isdst = -1;

//     time_t t = mktime(&time);
//     struct tm *local = localtime(&t);
//     char localTime[30];
//     strftime(localTime, sizeof(localTime), "%d-%m-%Y %I:%M:%S %p", local);
//     printf("%s", localTime);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>
// #include <string.h>

// int main(){

//     time_t t = time(NULL);
//     char arr[30];
//     strcpy(arr, ctime(&t));
//     printf("%s", arr);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     time_t t = time(NULL);
//     char *ptr = ctime(&t);
//     while(putchar(*ptr) != '\n'){
//         ptr++;
//     }
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     struct tm time1, time2;

//     time1.tm_mday = 7;
//     time1.tm_mon = 9;
//     time1.tm_year = 126;
//     time1.tm_hour = 6;
//     time1.tm_min = 5;
//     time1.tm_sec = 10;
//     time1.tm_isdst = -1;

//     time2.tm_mday = 8;
//     time2.tm_mon = 9;
//     time2.tm_year = 126;
//     time2.tm_hour = 8;
//     time2.tm_min = 7;
//     time2.tm_sec = 20;
//     time2.tm_isdst = -1;

//     time_t t1 = mktime(&time1);
//     time_t t2 = mktime(&time2);

//     double result = difftime(t2, t1);

//     printf("%.0lf", result);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     struct tm time1, time2;

//     time1.tm_mday = 6;
//     time1.tm_mon = 9;
//     time1.tm_year = 126;
//     time1.tm_hour = 6;
//     time1.tm_min = 5;
//     time1.tm_sec = 10;
//     time1.tm_isdst = -1;

//     time2.tm_mday = 9;
//     time2.tm_mon = 9;
//     time2.tm_year = 126;
//     time2.tm_hour = 8;
//     time2.tm_min = 7;
//     time2.tm_sec = 20;
//     time2.tm_isdst = -1;

//     time_t t1 = mktime(&time1);
//     time_t t2 = mktime(&time2);

//     double result = difftime(t2, t1);

//     printf("%.0f", result);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     clock_t start = clock();
//     for(int i = 0; i < 1000000; i++);
//     clock_t end = clock();

//     double result = (double) (end - start) / CLOCKS_PER_SEC;
//     printf("%f", result);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     clock_t start1 = clock();
//     for(int i = 0; i < 1000000; i++);
//     clock_t end1 = clock();

//     clock_t start2 = clock();
//     for(int i = 0; i < 10000000; i++);
//     clock_t end2 = clock();

//     double result1 = (double)(end1 - start1) / CLOCKS_PER_SEC;
//     double result2 = (double)(end2 - start2) / CLOCKS_PER_SEC;

//     printf("%f\n", result1);
//     printf("%f", result2);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>
// #include <windows.h>

// int main(){

//     clock_t start = clock();
//     Sleep(2000);
//     clock_t end = clock();

//     double result = (double)(end - start) / CLOCKS_PER_SEC;
//     printf("%f", result);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     struct tm t;

//     t.tm_mday = 6;
//     t.tm_mon = 9;
//     t.tm_year = 126;
//     t.tm_hour = 10;
//     t.tm_min = 15;
//     t.tm_sec = 20;
//     t.tm_isdst = -1;

//     time_t dueTime = mktime(&t);
//     time_t currentTime = time(NULL);

//     if(currentTime > dueTime){
//         double result = difftime(currentTime, dueTime);
//         int overDueDays = (int)result / (24 * 60 * 60);
//         printf("overdue days : %d", overDueDays);   
//     }
//     else{
//         printf("book return successfully!");
//     }

//     return 0;
// }

// #include <stdio.h>
// #include <time.h>

// int main(){

//     char dueDate[] = "12/10/2026 10:30:00";

//     struct tm dueTime = {0};

//     int day = 0;
//     int mon = 0;
//     int year = 0;
//     int hour = 0;
//     int min = 0;
//     int sec = 0;
//     dueTime.tm_isdst = -1;

//     sscanf(dueDate, "%d/%d/%d %d:%d:%d", &day, &mon, &year, &hour, &min, &sec);

//     dueTime.tm_mday = day;
//     dueTime.tm_mon = mon - 1;
//     dueTime.tm_year = year - 1900;
//     dueTime.tm_hour = hour;
//     dueTime.tm_min = min;
//     dueTime.tm_sec = sec;

//     time_t t = mktime(&dueTime);
    
//     printf("%lld", t);
//     return 0;
// }

// #include <stdio.h>
// #include <time.h>
// #include <string.h>

// typedef struct{

//     int bookId;
//     time_t dueTime;
// }issue;

// int main(){

//     FILE *fp = fopen("books.txt", "a+");
//     if(fp == NULL){
//         printf("Book file open failed!");
//         return 1;
//     }

//     issue i1;
//     i1.bookId = 101;
//     fprintf(fp, "Book ID: %d\nStatus: ISSUED", i1.bookId);
//     FILE *fp1 = fopen("issue.txt", "a+");
//     if(fp1 == NULL){
//         printf("Issue file open failed!");
//         fclose(fp);
//         return 1;
//     }
//     time_t currentTime = time(NULL);
//     struct tm *local = localtime(&currentTime);
//     char timestr[40];
//     strftime(timestr, sizeof(timestr), "%d/%m/%Y %H:%M:%S", local);
//     fprintf(fp1, "Book ID: %d\nDue Time: %s", i1.bookId, timestr);

//     int bookID;
//     char Status[20];
//     rewind(fp);
//     if(fscanf(fp, "Book ID: %d\nStatus: %19[^\n]", &bookID, Status) == 2){
//         if(strcmp(Status, "ISSUED") == 0){
//             int bookIdb1;
//             char time1[30];
//             rewind(fp1);
//             if(fscanf(fp1, "Book ID: %d\nDue Time: %29[^\n]", &bookIdb1, time1) == 2){
//                 if(bookIdb1 == bookID){
//                     int day;
//                     int mon;
//                     int year;
//                     int hour;
//                     int min;
//                     int sec;
//                     sscanf(time1, "%d/%d/%d %d:%d:%d", &day, &mon, &year, &hour, &min, &sec);
//                     struct tm t = {0};

//                     t.tm_mday = day;
//                     t.tm_mon = mon - 1;
//                     t.tm_year = year - 1900;
//                     t.tm_hour = hour;
//                     t.tm_min = min;
//                     t.tm_sec = sec;
//                     t.tm_isdst = -1;

//                     time_t t1 = mktime(&t);
//                     printf("%lld", t1);
//                 }
//             }
//         }
//     }   

//     fclose(fp1);
//     fclose(fp);

//     return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>

// int main(){

//     srand(32000);

//     printf("%d\n", rand());
//     printf("%d\n", rand());
//     printf("%d\n", rand());
//     printf("%d", RAND_MAX);

//     return 0;
// }


// #include <stdio.h>

// int main(){

//     // char name[] = "Hello world!";
//     // int length = sizeof(name) - 1;
//     // char temp[length];
//     char name1[13] = "Hello world!";
//     // for(int i = 0; i < length; i++){
//     //     temp[i] = name[i];
//     // }
//     printf("%s", name1);
//     return 0;
// }


// #include <stdio.h>
// #include <stdint.h>

// int main(){

//     char str[] = "hello";
//     int length = sizeof(str) - 1;
//     uint8_t *ptr = 000000C151BFF8A6;
//     printf("%c", *ptr);
//     return 0;
// }


// enum State { RED, GREEN, YELLOW };
// State state = RED;
// unsigned long stateStart = 0;

// const int RED_PIN = 8;
// const int GREEN_PIN = 9;
// const int YELLOW_PIN = 10;

// void setLights(bool r, bool y, bool g) {
//   digitalWrite(RED_PIN, r);
//   digitalWrite(YELLOW_PIN, y);
//   digitalWrite(GREEN_PIN, g);
// }

// void setup() {
//   pinMode(RED_PIN, OUTPUT);
//   pinMode(YELLOW_PIN, OUTPUT);
//   pinMode(GREEN_PIN, OUTPUT);
//   setLights(true, false, false);   // start: RED
//   stateStart = millis();
// }

// void loop() {
//   unsigned long now = millis();

//   switch (state) {
//     case RED:
//       if (now - stateStart >= 5000) {
//         state = GREEN;
//         stateStart = now;
//         setLights(false, false, true);
//       }
//       break;

//     case GREEN:
//       if (now - stateStart >= 5000) {
//         state = YELLOW;
//         stateStart = now;
//         setLights(false, true, false);
//       }
//       break;

//     case YELLOW:
//       if (now - stateStart >= 2000) {
//         state = RED;
//         stateStart = now;
//         setLights(true, false, false);
//       }
//       break;
//   }
// }


// float alpha = 0.2, y = 0;

// void setup() { Serial.begin(9600); }

// void loop() {
//   int raw = analogRead(A0);
//   float v = raw * 5.0 / 1023.0;
//   float tempC = (v - 0.5) * 100.0;      // TMP36 formula
//   y = alpha * tempC + (1 - alpha) * y;
//   Serial.print(tempC); Serial.print(",");
//   Serial.println(y);
//   delay(200);
// }


// #include <stdio.h>

// typedef enum{

//   RED,
//   YELLOW,
//   GREEN
// }State;

// void state_machine(){

//   State state = RED;

//   int update = 1;

//   while(update){
//     switch(state){

//       case RED:
//         printf("Signal Red!\n");
//         state = YELLOW;

//       case YELLOW:

//         printf("Signal Yellow!\n");
//         state = GREEN;

//       case GREEN:

//         printf("Signal Green!");
//         state = RED;
//         update = 0;
//     }
//   }
// }

// int main(){
//   state_machine();
//   return 0;
// }

// #include <stdio.h>

// int main(){

//   // int a = 10;
//   // int * ptr = &a;
//   // printf("%d", * ptr);

//   int a = 10;
//   int b = 0;
//   printf("%d", a / b);
//   return 0;
// }

// #include <stdio.h>

// int main(){

//   char s[5];
//   char a = 'A';
//   s[0] = a;
//   printf("%c", s[0]);
//   return 0;
// }

// #include <stdio.h>
// #include <stdlib.h>

// char* longestPalindrome(char* s) {
//     int length = 0;
//     while(s[length] != '\0'){
//       length++;
//     }

//     int first;
//     int last;
//     int firstIndex;
//     int lastIndex;
//     int flag = 0;

//     int previousCount = 0;
//     int count = 0;

//     for(int i = 0; i < length; i++){
//         for(int j = length - 1; j >= i; j--){
//             previousCount = 0;
//             flag = 0;
//             if(s[i] == s[j]){
//                 first = i;
//                 last = j;
//                 while(first <= last){
//                     if(s[first] == s[last]){
//                         previousCount++;
//                         first++;
//                         last--;
//                     }
//                     else{
//                         flag = 1;
//                         break;
//                     }
//                 }
//                 if(flag == 0){
//                     if(previousCount > count){
//                         firstIndex = i;
//                         lastIndex = j;
//                         count = previousCount;
//                     }
//                 }
//             }
//         }
//     }

//     int newLength = lastIndex - firstIndex + 2;
//     char result[newLength];
//     int j = 0;
//     for(int i = firstIndex; i <= lastIndex; i++){
//         result[j] = s[i];
//         j++;
//     }

//     result[j] = '\0';

//     static char *ptr = result;
//     return ptr;
// }

// int main(){

//   char s[] = "cbbd";
//   char *result = longestPalindrome(s);
//   int i = 0;
//   while(result[i] != '\0'){
//     printf("%c", result[i]);
//     i++;
//   }

//   return 0;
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

//     int j = n - 1;
//     int length = n / 2;
//     for(int i = 0; i < length; i++){
//         int temp = arr[i];
//         arr[i] = arr[j];
//         arr[j] = temp;
//         j--;
//     }

//     for(int i = 0; i < n; i++){
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }

#include <stdio.h>

int main(){

    int arr[] = {10, 20, 30, 40, 50};
    printf("%d", *(arr + 4));
    return 0;
}