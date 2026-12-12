// #include <stdio.h>

// int main() {

//     int a = 10;

//     printf("Value   = %d\n", a);
//     printf("Address = %p\n", (void*)&a);
//     printf("Size    = %zu bytes\n", sizeof(a));

//     return 0;
// }


// #include <stdio.h>

// int main() {

//     int a = 10;

//     printf("Before:\n");
//     printf("Value   = %d\n", a);
//     printf("Address = %p\n", (void*)&a);

//     a = 100;

//     printf("\nAfter:\n");
//     printf("Value   = %d\n", a);
//     printf("Address = %p\n", (void*)&a);

//     return 0;
// }

// #include <stdio.h>

// int main() {

//     printf("char   = %zu bytes\n", sizeof(char));
//     printf("short  = %zu bytes\n", sizeof(short));
//     printf("int    = %zu bytes\n", sizeof(int));
//     printf("long   = %zu bytes\n", sizeof(long));
//     printf("float  = %zu bytes\n", sizeof(float));
//     printf("double = %zu bytes\n", sizeof(double));

//     return 0;
// }

// #include <stdio.h>

// int main() {

//     int a = 10;
//     int b = 20;

//     int sum = a + b;

//     printf("%d\n", sum);

//     return 0;
// }

// #include <stdio.h>

// void C()
// {
//     int c = 30;

//     printf("C : %p\n", (void *)&c);
// }

// void B()
// {
//     int b = 20;

//     printf("B : %p\n", (void *)&b);

//     C();
// }

// int main()
// {
//     int m = 10;

//     printf("main : %p\n", (void *)&m);

//     B();

//     return 0;
// }

// #include <stdio.h>

// void C()
// {
//     int c = 30;
//     int arr[100];
//     printf("C: %p\n", (void *)&c);
// }

// void B()
// {
//     int b = 20;
//     printf("B: %p\n", (void *)&b);
//     C();
// }

// int main()
// {
//     int m = 10;
//     printf("main: %p\n", (void *)&m);
//     B();

//     return 0;
// }


// #include <stdio.h>

// void C()
// {
//     int c = 30;
//     printf("C address : %p\n", (void *)&c);
// }

// void B()
// {
//     int b = 20;       // ← இங்கே breakpoint வை
//     int x = 25;

//     printf("B address : %p\n", (void *)&b);
//     printf("X address : %p\n", (void *)&x);

//     C();

//     printf("B continues\n");
// }

// int main()
// {
//     int m = 10;

//     printf("Main address : %p\n", (void *)&m);

//     B();

//     return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>

// int main(){

//     int *p = malloc(sizeof(int));
//     *p = 100;
//     printf("%d", *p);
//     free(p);
//     return 0;
// }

// #include <stdio.h>
// #include <stdlib.h>

// int main(){
//     int *p = malloc(sizeof(int));
//     if(p == NULL){
//         printf("can't allocated the memory!");
//         return 1;
//     }
//     *p = 100;
//     printf("The value of P : %d", *p);
//     free(p);
//     return 0;
// }

// #include <stdio.h>
// #include <stdlib.h>

// int main(){

//     int *p = malloc(sizeof(int));
//     int n;
//     scanf("%d", &n);
//     if(p == NULL){
//         printf("can't allocated the memory!");
//         return 1;
//     }

//     p = n;
//     printf("the value of p : %d", *p);
//     free(p);
//     return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>

// int main(){

//     int n;
//     puts("Enter the number of array size : ");
//     scanf("%d", &n);

//     int *arr = malloc(n * sizeof(int));
//     if(arr == NULL){
//         puts("can't allocated the memory!");
//         return 1;
//     }

//     for(int i = 0; i < n; i++){
//         printf("Enter the number %d : ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     puts("You entered the numbers : ");
//     for(int i = 0; i < n; i++){
//         printf("%d ", arr[i]);
//     }
//     free(arr);
//     return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>

// int main(){
//     int *ptr;
//     ptr = malloc(4);
    
//     if(ptr == NULL){
//         puts("memory not allocated!");
//         return 1;
//     }

//     *ptr = 20;
//     printf("%d", *ptr);

//     free(ptr);
//     ptr = NULL;

//     return 0;
// }

// #include <stdio.h>
// #include <stdlib.h>

// int main(){
//     int n;
//     puts("Enter the number of values :");
//     scanf("%d", &n);

//     int *arr = malloc(n * sizeof(int));
    
//     if(arr == NULL){
//         puts("Can't allocated the memory!");
//         return 1;
//     }

//     for(int i = 0; i < n; i++){
//         printf("Enter the value %d : ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     puts("You entered the values : ");
//     for(int i = 0; i < n; i++){
//         printf("%d ", arr[i]);
//     }

//     free(arr);

//     arr = NULL;

//     return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>

// int main(){
//     int n;
//     puts("Enter the no.of values : ");
//     scanf("%d", &n);

//     int *arr = calloc(n, sizeof(int));
//     if(arr == NULL){
//         puts("Can't allocated memory!");
//         return 1;
//     }

//     puts("Initial values of array :");
//     for(int i =0; i < n; i++){
//         printf("%d ", arr[i]);
//     }

//     for(int i = 0; i < n; i++){
//         printf("Enter the %d value : ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     puts("The array of values : ");
//     for(int i = 0; i < n; i++){
//         printf("%d ", arr[i]);
//     }

//     free(arr);
//     arr = NULL;
//     return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>

// int main(){
//     int n = 5;
//     int *arr = calloc(n, sizeof(int));
//     if(arr == NULL){
//         puts("Can't allocated memory!");
//         return 1;
//     }

//     puts("Initial values of array :");
//     for(int i = 0; i < n; i++){
//         printf("%d ", arr[i]);
//     }

//     for(int i = 0; i < n; i++){
//         printf("Enter the value %d : ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     puts("Before resize the array values :");
//     for(int i = 0; i < n; i++){
//         printf("%d ", arr[i]);
//     }

//     int length = 10;
//     int *temp = realloc(arr, length * sizeof(int));

//     if(temp == NULL){
//         free(arr);
//         puts("Can't create the extra memory!");
//         return 1;
//     }

//     arr = temp;
//     for(int i = n; i < length; i++){
//         printf("\nEnter the value of %d : ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     puts("After resize the array values :");
//     for(int i = 0; i < length; i++){
//         printf("%d ", arr[i]);
//     }

//     free(arr);
//     arr = NULL;

//     return 0;
// }

// #include <stdio.h>
// #include <stdlib.h>

// int main(){
//     int *ptr;
//     ptr = malloc(sizeof(int));

//     if(ptr == NULL){
//         puts("Can't allocate memory!");
//         return 1;
//     }

//     *ptr = 20;
//     printf("%d", *ptr);

//     free(ptr);
//     ptr = NULL;

//     return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>

// int main(){
//     int n;
//     printf("Enter initial size: ");
//     scanf("%d", &n);
//     puts("");

//     int *arr = malloc(n * sizeof(int));
//     if(arr == NULL){
//         puts("Can't allocated memory!");
//         return 1;
//     }

//     for(int i = 0; i < n; i++){
//         printf("Enter element %d: ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     puts("\nCurrent array:");
//     for(int i = 0; i < n; i++){
//         printf("%d ", arr[i]);
//     }

//     int extraEle;
//     printf("\nHow many extra elements? ");
//     scanf("%d", &extraEle);
//     puts("");

//     int *temp = realloc(arr, (n + extraEle) * sizeof(int));
//     if(temp == NULL){
//         free(arr);
//         puts("Can't allocated memory!");
//         return 1;
//     }

//     arr = temp;

//     for(int i = n; i < (n + extraEle); i++){
//         printf("Enter element %d: ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     puts("\nFinal array:");
//     for(int i = 0; i < (n + extraEle); i++){
//         printf("%d ", arr[i]);
//     }

//     free(arr);
//     arr = NULL;

//     return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>

// typedef struct{

//     int id;
//     int age;
// }student;

// int main(){
//     student *ptr;

//     ptr = malloc(sizeof(student));
//     if(ptr == NULL){
//         puts("Can't allocated memory!");
//         return 1;
//     }

//     ptr -> id = 101;
//     ptr -> age = 21;

//     printf("ID : %d\n", ptr -> id);
//     printf("Age : %d\n", ptr -> age);

//     free(ptr);
//     ptr = NULL;

//     return 0;
// }

// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// typedef struct{
//     char name[20];
//     int id;
//     int age;
// }student;

// int main(){

//     student *s1;
    
//     s1 = malloc(sizeof(student));
//     if(s1 == NULL){
//         puts("Can't allocated the memory!");
//         return 1;
//     }

//     puts("Enter the name:");
//     fgets(s1 -> name, sizeof(s1 -> name), stdin);
//     s1 -> name[strcspn(s1 -> name, "\n")] = '\0';
//     puts("Enter the ID:");
//     scanf("%d", &s1 -> id);
//     puts("Enter the age:");
//     scanf("%d", &s1 -> age);

//     puts("\nStudent details :\n");
//     printf("ID : %d\n", s1 -> id);
//     printf("Name : %s\n", s1 -> name);
//     printf("Age : %d", s1 -> age);

//     free(s1);
//     s1 = NULL;

//     return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// typedef struct{
//     char name[20];
//     int id;
//     int age;
// }student;

// int main(){

//     int n;
//     puts("How many students?");
//     scanf("%d", &n);
//     getchar();

//     student *s = malloc(n * sizeof(*s));

//     if(s == NULL){
//         puts("Can't allocated the memory!");
//         return 1;
//     }

//     for(int i = 0; i < n; i++){
//         printf("Enter the student %d details :\n", i + 1);
//         printf("Enter the name : ");
//         fgets(s[i].name, sizeof(s[i].name), stdin);
//         s[i].name[strcspn(s[i].name, "\n")] = '\0';
//         printf("Enter the ID : ");
//         scanf("%d", &s[i].id);
//         printf("Enter the age : ");
//         scanf("%d", &s[i].age);
//         getchar();
//     }

//     puts("Students list : ");
//     for(int i = 0; i < n; i++){
//         printf("\n\nstudent %d details :\n\n", i + 1);
//         printf("Name : %s\n", s[i].name);
//         printf("ID : %d\n", s[i].id);
//         printf("Age : %d", s[i].age);
//     }

//     puts("\nIf you add any students?(y/n))\n");
//     if(getchar() == 'y'){
//         puts("How many students add?\n");
//         int extraEle;
//         scanf("%d", &extraEle);
//         getchar();
        
//         student *temp = realloc(s, (n + extraEle) * sizeof(*s));
//         if(temp == NULL){
//             puts("Can't allocated memory!");
//             free(s);
//             return 1;
//         }

//         s = temp;

//         for(int i = n; i < (n + extraEle); i++){
//             printf("Enter the student %d details :\n", i + 1);
//             printf("Enter the name : ");
//             fgets(s[i].name, sizeof(s[i].name), stdin);
//             s[i].name[strcspn(s[i].name, "\n")] = '\0';
//             printf("Enter the ID : ");
//             scanf("%d", &s[i].id);
//             printf("Enter the age : ");
//             scanf("%d", &s[i].age);
//             getchar();
//         }
        
//         n = n + extraEle;
//         puts("Students list : ");
//         for(int i = 0; i < n; i++){
//             printf("\n\nstudent %d details :\n\n", i + 1);
//             printf("Name : %s\n", s[i].name);
//             printf("ID : %d\n", s[i].id);
//             printf("Age : %d", s[i].age);
//         }

//     }
     
//     free(s);
//     s = NULL;

//     return 0;
// }


#include <stdio.h>
#include <stdlib.h>

int main(){
    int n;
    puts("Enter the number of elements :");
    scanf("%d", &n);

    int *arr = malloc(n * sizeof(int));
    if(arr == NULL){
        puts("Can't allocated the memory!");
        return 1;
    }

    for(int i = 0; i < n; i++){
        printf("Enter the value %d : ", i + 1);
        scanf("%d", &arr[i]);
    }

    puts("How many extra elements you want?");
    int extraEle;
    scanf("%d", &extraEle);

    int *temp = realloc(arr, (n + extraEle) * sizeof(*arr));
    if(temp == NULL){
        puts("Can't allocate the memory!");
        free(arr);
        return 1;
    }

    arr = temp;

    for(int i = n; i < (n + extraEle); i++){
        printf("Enter the value %d : ", i + 1);
        scanf("%d", &arr[i]);
    }

    n = n + extraEle;
    puts("The final array :");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    free(arr);
    arr = NULL;

    return 0;
} 