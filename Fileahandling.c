// #include<stdio.h>

// int main(){
    // FILE *ptr;
    // ptr = fopen("sample.txt","w");

    // // write to the file
    // fprintf(ptr,"Hi! welcome to my world.") ;

    // fclose(ptr);


    // FILE *ptr1;
    // ptr1 = fopen("sample.txt","a");

    // // To update the file
    // fprintf(ptr1,"\nTo Explore YourSelf!");

    // fclose(ptr1);


    // FILE *ptr2;
    // ptr2 = fopen("sample.txt","r");
    // char mystring[100];

    // while(fgets(mystring,100,ptr2)){
    //     puts(mystring);
    // }
    

    // fclose(ptr2);

    // FILE *ptr3;
    // ptr3 = fopen("sample1.txt", "w");

    // if(ptr3 == NULL){
    //     printf("the file have empty!");
    //     return 1;
    // }
    // else{
    //     printf("the file is openned successfully");
    // }

    // fclose(ptr3);

    // 
    
    // FILE *ptr4, *ptr5;
    // ptr4 = fopen("sample.txt", "w");

    // if(ptr4 == NULL){
    //     printf("can't to create the file");
    // }
    // else{
    //     printf("the file is created");
    // }

    // fprintf(ptr4, "Hello World!\n");
    // fclose(ptr4);

    // ptr5 = fopen("sample.txt", "r");
    // int ch;

    // while((ch = fgetc(ptr5)) != -1){
    //         printf("%c",ch);
    // }


    
    // fclose(ptr5);

    // FILE *ptr;
    // ptr = fopen("sample.txt", "w");

    // if(ptr == NULL){
    //     puts("file can't open");
    //     return 1;
    // }

    // char name[] = "sakthivel";
    // int age = 20;
    // float marks = 80.4;

    // fprintf(ptr,"%s\n %d\n %f",name,age,marks);

    // fclose(ptr);

    // ptr = fopen("sample.txt","r");

    // if(ptr == NULL){
    //     puts("file can't open");
    //     return 1;
    // }

    // char s_name[20];
    // int s_age;
    // float s_marks;

    // fscanf(ptr,"%s\n %d\n %f",s_name,&s_age,&s_marks);

    // printf("Name : %s\n Age : %d\n Marks : %f",s_name,s_age,s_marks);

    // fclose(ptr);

    // FILE *fp = fopen("sample.txt", "w");

    // if(fp == NULL){
    //     puts("the file can't open");
    // }

    // char name[] = "sakthivel";
    // int age = 22;
    // char place[] = "surandai";
    // char D_time[] = "08/08/26-12:23pm";
    // char learn_topic[] = "Filehandling";  
    
    // fprintf(fp,"%s\n %d\n %s\n %s\n %s",name,age,place,D_time,learn_topic);
    // fclose(fp);

    // FILE *fp = fopen("sample.txt", "r");

    // if(fp == NULL){
    //     puts("file can't open");
    //     return 1;
    // }

    // char name[20];
    // int age;
    // char place[20];
    // char D_time[20];
    // char learn_topic[20];

    // fscanf(fp,"%s\n %d\n %s\n %s\n %s",name,&age,place,D_time,learn_topic);

    // printf("Name : %s\n Age : %d\n Place : %s\n Date & time : %s\n Learn Topic : %s",name,age,place,D_time,learn_topic);

    // fclose(fp);

    // FILE *fp = fopen("sample1.txt","w");

    // if(fp == NULL){
    //     puts("file can't open");
    //     return 1;
    // }

    // char name[] = "sakthi vel\n";
    // char age[] = "23\n";
    // char place[] = "surandai\n";
    // char Date_Time[] = "08/08/26-1.00pm\n";

    // fputs(name,fp);
    // fputs(age,fp);
    // fputs(place,fp);
    // fputs(Date_Time,fp);

    // fclose(fp);

    // FILE *fp = fopen("sample1.txt", "r");

    // if(fp == NULL){
    //     puts("can't open file");
    // }

    // char name[20];
    // char age[20];
    // char place[20];
    // char Date_Time[20];

    // fgets(name,30,fp);
    // fgets(age,30,fp);
    // fgets(place,30,fp);
    // fgets(Date_Time,30,fp);

    // printf("Name : %sAge : %sPlace : %sDate & Time : %s",name,age,place,Date_Time);

    // fclose(fp);

    // return 0;

    // FILE *fp = fopen("counter.txt", "r+"); // Read and Write
    // int count = 0;

    // if (fp == NULL) {
    //     // File illana pudhusa create panni 1-nu poduvom
    //     fp = fopen("counter.txt", "w");
    //     count = 1;
    // } else {
    //     // File irundha, pazhaya count-a read panni +1 pannuvom
    //     fscanf(fp, "%d", &count);
    //     count++;
    //     rewind(fp); // Cursor-a start-ku kootitu poyidum
    // }

    // fprintf(fp, "%d", count);
    // fclose(fp);

    // printf("Intha Program-a neenga %d thadava run panni irukkeenga!\n", count);
    // return 0;



    
// }

// #include <stdio.h>

// char name[20];
// char age[2];
// char marks[4];

// void addStudent();
// int viewStudentDetails();

// int main(){
//     int ch;
    
//     puts("The available operations :");
//     while(1){
        
//         puts("--1. Add student details--");
//         puts("--2. View students details--");
//         puts("--3. Exit--");

//         ch = getchar();
//     }

//     switch(ch){

//         case 1:
//             addStudent();
//             break;

//         case 2:
//             viewStudentDetails();
//             break;
//         case 3:
//             puts("Exit successfully!");
//             return 0;
//         default :
//             puts("check  the value?");
//     }

//     return 0;
// }

// void addStudent(){
//     FILE *fp = fopen("Student Details.txt", "a");

//     if(fp == NULL){
//         fp = fopen("Student Details.txt", "w");
//     }

//     puts("Enter the name : ");
//     fgets(name, 20 ,stdin);
//     puts("Enter the age : ");
//     fgets(age, 2, stdin);
//     puts("Enter your marks : ");
//     fgets(marks, 4, stdin);

//     fprintf(fp, "Name : %s\nAge : %s\nMarks : %s\n\n\n\n",name,age,marks);

//     fclose(fp);
// }

// int viewStudentDetails(){
//     FILE *fp = fopen("Student Details.txt", "r");

//     if(fp == NULL){
//         puts("file can't open!");
//         return 1;
//     }

//     while(fscanf(fp, "Name : %s\nAge : %s\nMarks : %s\n\n\n\n",name,age,marks) == 3){
//         printf("Name : %s\nAge : %s\nMarks : %s",name,age,marks);
//     }

//     fclose(fp);
// }


/*                                       09 - 09 - 2026                                                      */


// #include <stdio.h>


// int main(){

//     FILE *fp;
//     fp = fopen("data.txt", "w");
//     if(fp == NULL){
//         printf("File is not found!");
//         return 1;
//     }

//     printf("File opened successfully");

//     fclose(fp);

//     return 0;
// }


// #include <stdio.h>

// int main(){


// FILE *fp = fopen("data.txt", "w");
// if(fp == NULL){
//     puts("File open failure!");
//     return 1;
// }

// fputc('H', fp);
// fputc('e', fp);
// fputc('l', fp);
// fputc('l', fp);
// fputc('o', fp);
// fputc('\n', fp);
// fputc('W', fp);
// fputc('o', fp);
// fputc('r', fp);
// fputc('l', fp);
// fputc('d', fp);

// fclose(fp);
// return 0;
// }


// #include <stdio.h>

// int main(){
//     FILE *fp = fopen("data.txt", "a");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     fputs("Hello\nWorld\nThis is C programming", fp);

//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>

// int main(){

//     FILE *fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int ch = fgetc(fp);
//     printf("%c", ch);

//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>

// int main(){

//     FILE *fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int ch;
//     while((ch = fgetc(fp)) != EOF){
//         printf("%c", ch);
//     }

//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>

// typedef struct{
//     char name[30];
//     int id;
//     float price;
// }book;

// int main(){

//     book book = {"C programming", 101, 450.50};
//     FILE *fp = fopen("data.txt", "w");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     fprintf(fp, "ID: %d\nName: %s\nPrice: %.2f", book.id, book.name, book.price);
//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>

// typedef struct{
//     char name[30];
//     int id;
//     float price;
// }book;

// int main(){

//     book b1;
//     FILE *fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     fscanf(fp, "ID: %d\nName: %29[^\n]\nPrice: %f", &b1.id, b1.name, &b1.price);
//     printf("ID: %d\nName: %s\nPrice: %.2f", b1.id, b1.name, b1.price);

//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>

// int main(){

//     FILE *fp = fopen("data.txt", "w");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }   
//     fputs("Hello C Programming", fp);

//     fclose(fp);

//     FILE *fo = fopen("data.txt", "r");
//     if(fo == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     char string[30];
//     fgets(string, sizeof(string), fo);
//     printf("%s", string);

//     fclose(fo);

//     return 0;
// }

// #include <stdio.h>

// int main(){
//     FILE *fp = fopen("data.txt", "w");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     fputs("101 Arun 85.5\n102 Kumar 92.0\n103 Priya 78.5\n104 Ravi 88.0\n", fp);

//     fclose(fp);

//     FILE *fo = fopen("data.txt", "r");
//     if(fo == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     char line[100];
//     while(fgets(line, sizeof(line), fo) != NULL){
//         printf("%s", line);
//     }
    
//     fclose(fo);
//     return 0;
// }

// #include <stdio.h>

// int main(){ 

//     FILE *fp;
//     fp = fopen("data.txt", "w");
//     if(fp == NULL){
//         puts("Fail open failed!");
//         return 1;
//     }

//     int result;

//     result = fputc('H', fp);
//     if(result != EOF){
//         puts("File write successfully!");
//     }
//     else{
//         puts("File write failure!");
//     }

//     result = fputc('E', fp);
//     if(result != EOF){
//         puts("File write successfully!");
//     }
//     else{
//         puts("File write failure!");
//     }

//     result = fputc('L', fp);
//     if(result != EOF){
//         puts("File write successfully!");
//     }
//     else{
//         puts("File write failure");
//     }

//     result = fputc('L', fp);
//     if(result != EOF){
//         puts("File write successfully!");
//     }
//     else{
//         puts("File write failure!");
//     }

//     result = fputc('O', fp);
//     if(result != EOF){
//         puts("File write successfully!");
//     }
//     else{
//         puts("File write failure!");
//     }

//     fclose(fp);
//     return 0;
// }


// #include <stdio.h>

// int main(){

//     FILE *fp;
//     fp = fopen("data.txt", "w");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int result = fputs("C Programming\n", fp);
//     if(result != EOF){
//         puts("File write successfully!");
//     }
//     else{
//         puts("File write failed!");
//     }

//     result = fputs("File Handling\n", fp);
//     if(result != EOF){
//         puts("File write successfully!");
//     }
//     else{
//         puts("File write failed!");
//     }

//     result = fputs("Learning C", fp);
//     if(result != EOF){
//         puts("File write successfully!");
//     }
//     else{
//         puts("File write failed!");
//     }

//     fclose(fp);

//     return 0;
// }


// #include <stdio.h>

// int main(){

//     FILE *fp = fopen("data.txt", "w");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int id = 101;
//     char name[] = "C Programming";
//     float price = 450.50;

//     int result = fprintf(fp, "ID: %d\nName: %s\nPrice: %.2f\n", id, name, price);
//     if(result == EOF){
//         puts("File write failed!");
//     }
//     else{
//         puts("File write successfully!");
//     }

//     fclose(fp);

//     return 0;
// }

// #include <stdio.h>

// int main(){

//     FILE *fp;
//     fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int ch;
//     while((ch = fgetc(fp)) != EOF){
//         printf("%c", ch);
//     }

//     fclose(fp);

//     return 0;
// }

// #include <stdio.h>

// int main(){

//     FILE *fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open filed!");
//         return 1;
//     }

//     char line[100];
//     while(fgets(line, sizeof(line), fp) != NULL){
//         printf("%s", line);
//     }

//     fclose(fp);
//     return 0;
// }


// #include <stdio.h>

// int main(){

//     FILE *fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int id;
//     char name[50];
//     float price;

//     int result = fscanf(fp, "ID: %d\nName: %49[^\n]\nPrice: %f", &id, name, &price);

//     if(result == 3){
//         printf("ID: %d\nName: %s\nPrice: %.2f", id, name, price);
//     }
    
//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>

// typedef struct{
//     int id;
//     char name[50];
//     float price;
// }book;

// int main(){

//     FILE *fp;
//     fp = fopen("data.txt", "a+");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }   

//     book b1 = {102, "Data Structures", 550.00};
//     book b2 = {103, "Computer Networks", 600.00};

//     int result = fprintf(fp, "ID: %d\nName: %s\nprice: %.2f\n", b1.id, b1.name,b1.price);
//     if(result == EOF){
//         puts("File write failed!");
//     }
//     else{
//         puts("File write successfully!");
//     }

//     result = fprintf(fp, "ID: %d\nName: %s\nprice: %.2f\n", b2.id, b2.name, b2.price);
//     if(result == EOF){
//         puts("File write failed!");
//     }
//     else{
//         puts("File write successfully!");
//     }

//     return 0;
// }


// #include <stdio.h>

// int main(){

//     FILE *fp;
//     fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int id;
//     char name[50];
//     float price;

//     while(fscanf(fp, "ID: %d\nName: %45[^\n]\nPrice: %f\n", &id, name, &price) == 3){
//         printf("Book found:\nID: %d\nName: %s\nPrice: %.2f\n", id, name, price);
//     }

//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>

// int main(){

//     FILE *fp;
//     fp = fopen("data.txt", "w+");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int result = fputs("ABCDEFGHIJ", fp);
//     if(result == EOF){
//         puts("File write failed!");
//     }
//     else{
//         puts("File write successfully!");
//     }

//     int ch;
//     long position = ftell(fp);
//     printf("Initial Position: %ld\n", position);
//     fseek(fp, 5, SEEK_SET);
//     position = ftell(fp);
//     printf("Move to Position: %ld\n", position);
//     ch = fgetc(fp);
//     printf("Read Character: %c", ch);
    
//     fclose(fp);

//     return 0;
// }

// #include <stdio.h>

// int main(){

//     FILE *fp;
//     fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int ch;
//     if((ch = fgetc(fp)) != EOF){
//         printf("First Character: %c\n", ch);
//     }
//     fseek(fp, 5, SEEK_SET);

//     if((ch = fgetc(fp)) != EOF){
//         printf("After fseek: %c\n", ch);
//     }

//     rewind(fp);

//     if((ch = fgetc(fp)) != EOF){
//         printf("After rewind: %c", ch);
//     }

//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>

// int main(){
    
//     FILE *fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int ch;
//     ch = fgetc(fp);
//     printf("Initial Position: %c\n", ch);
    
//     ch = fgetc(fp);
//     printf("Next Position: %c\n", ch);

//     fpos_t position;
//     fgetpos(fp, &position);

//     ch = fgetc(fp);
//     printf("Next and Saved Position: %c\n", ch);

//     ch = fgetc(fp);
//     printf("Next Position: %c\n", ch);

//     fsetpos(fp, &position);

//     ch = fgetc(fp);
//     printf("Restore the Saved Position: %c\n", ch);

//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>

// int main(){

//     FILE *fp;
//     fp = fopen("data.txt", "w+");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     fputs("ABC", fp);
//     rewind(fp);

//     int ch;
//     while((ch = fgetc(fp)) != EOF){
//         printf("%c\n", ch);
//     }

//     if((ch = fgetc(fp)) == EOF){
//         printf("%d", feof(fp));
//     }

//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>

// int main(){

//     FILE * fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int ch;
//     while((ch = fgetc(fp)) != EOF){
//         printf("%c\n", ch);
//     }

//     printf("Before the clearerr: %d\n", feof(fp));
//     clearerr(fp);
//     printf("After the clearerr: %d", feof(fp));

//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>

// int main(){

//     FILE *fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int ch;
//     while((ch = fgetc(fp)) != EOF){
//         printf("%c\n", ch);
//     }

//     if(ferror(fp)){
//         printf("File reading error!");
//     }
//     else{
//         printf("File reading successfullY!");
//     }

//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>

// int main(){

//     FILE *fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     fclose(fp);

//     if(rename("data.txt", "books.txt") == 0){
//         puts("Filename change successfully!");
//     }
//     else{
//         puts("Filename change failed!");
//     }

//     if(remove("books.txt") == 0){
//         puts("File removed successfully!");
//     }
//     else{
//         puts("File removed failure!");
//     }

//     return 0;
// }

// #include <stdio.h>

// int main(){

//     FILE * fp;
//     fp = fopen("data.txt", "w");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     fputs("Hello", fp);
    
//     fflush(fp);

//     fputs("world", fp);

//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>
// #include <string.h>

// typedef struct{
//     char name[50];
//     int id;
//     float price;
// }Book;

// int main(){

//     FILE *fp;
//     fp = fopen("data.txt", "w");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int n;
//     printf("Enter the number of books: ");
//     scanf("%d", &n);

//     Book b1[n];

//     printf("Enter the book details:\n");
//     for(int i = 0; i < n; i++){
//         printf("ID: ");
//         scanf("%d", &b1[i].id);
//         getchar();
//         printf("Name: ");
//         fgets(b1[i].name, sizeof(b1[i].name), stdin);
//         b1[i].name[strcspn(b1[i].name, "\n")] = '\0';
//         printf("Price: ");
//         scanf("%f", &b1[i].price);
//     }

//     for(int i = 0; i < n; i++){
//         if(fprintf(fp, "ID: %d\nName: %s\nPrice: %.2f\n", b1[i].id, b1[i].name, b1[i].price) == EOF){
//             printf("File write failed!");
//         } 
//         else{
//             printf("File write successfully!");
//         }
//     }

//     fclose(fp);
//     return 0;
// }


// #include <stdio.h>

// int main(){

//     FILE *fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     char name[50];
//     int id;
//     float price;

//     printf("Book details:\n");
//     while(fscanf(fp, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &id, name, &price) == 3){
//         printf("ID: %d\nName: %s\nPrice: %.2f\n", id, name, price);
//     }

//     // int result = fscanf(fp, "ID: %d\n%[^\n]", &id, name);
//     // if(result != EOF){
//     //     printf("%d", result);
//     // }
//     // else{
//     //     printf("Already file readed!");
//     // }
//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>

// typedef struct{
//     char name[50];
//     int id;
//     float price;
// }Book;

// int main(){

//     FILE *fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     Book b1;

//     printf("Enter the book id: ");
//     int searchId;
//     scanf("%d", &searchId);

//     while(fscanf(fp, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &b1.id, b1.name, &b1.price) == 3){
//         if(b1.id == searchId){
//             printf("The book details: \n");
//             printf("ID: %d\nName: %s\nPrice: %.2f\n", b1.id, b1.name, b1.price);
//             printf("Book found!");
//             fclose(fp);
//             return 0;
//         }
//     }
//     printf("Book not found!");

//     fclose(fp);
//     return 0;
// }


// #include <stdio.h>
// #include <string.h>

// typedef struct{
//     char name[50];
//     int id;
//     float price;
// }Book;

// int main(){

//     FILE *fp;
//     fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("file open failed!");
//         return 1;
//     }
//     Book b1;

//     printf("Enter the book name: ");
//     char searchName[50];
//     fgets(searchName, sizeof(searchName), stdin);
//     searchName[strcspn(searchName, "\n")] = '\0';
//     while(fscanf(fp, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &b1.id, b1.name, &b1.price) == 3){
//         printf("Search: [%s]\n", searchName);
//         printf("File: [%s]\n", b1.name);
//         if(strcmp(b1.name, searchName) == 0){
//             printf("Book found: \n");
//             printf("ID: %d\nName: %s\nPrice: %.2f\n", b1.id, b1.name, b1.price);
//             fclose(fp);
//             return 0;
//         }
//     }

//     printf("Book not found!");

//     fclose(fp);
//     return 0;
// }


// #include <stdio.h>

// int main(){

//     FILE *fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int id;
//     char name[50];
//     float price;

//     float searchPrice;
//     printf("Enter the book price: ");
//     scanf("%f", &searchPrice);

//     while(fscanf(fp, "ID: %d\nName: %[^\n]\nPrice: %f", &id, name, &price) == 3){
//         if(price == searchPrice){
//             printf("ID: %d\nName: %s\nPrice: %.2f\n", id, name, price);
//             fclose(fp);
//             return 0;
//         }
//     }   

//     printf("Book not found!");
    
//     fclose(fp);
//     return 0;
// }


// #include <stdio.h>

// int main(){

//     FILE *fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int id;
//     char name[50];
//     float price;

//     int result;
//     while(result = (fscanf(fp, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &id, name, &price)) == 3){
//         printf("ID: %d\nName: %s\nPrice: %.2f\n", id, name, price);
        
//     }  
    

//     fclose(fp);
//     return 0;
// }


// #include <stdio.h>

// typedef struct{
//     char name[50];
//     int id;
//     float price;
// }Book;

// int main(){

//     FILE *fp1 = fopen("data.txt", "r");
//     if(fp1 == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     FILE *fp2 = fopen("temp.txt", "w");
//     if(fp2 == NULL){
//         puts("Temp file open failed!");
//         fclose(fp1);
//         return 1;
//     }

//     Book b1;
//     int searchId;
//     printf("Enter the update id? ");
//     scanf("%d", &searchId);

//     int found = 0;
//     while(fscanf(fp1, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &b1.id, b1.name, &b1.price) == 3){
//         if(searchId == b1.id){
//             printf("Enter the updated book price: ");
//             scanf("%f", &b1.price);
//             found = 1;
//         }
//         fprintf(fp2, "ID: %d\nName: %s\nPrice: %.2f\n", b1.id, b1.name, b1.price);
//     }

//     fclose(fp1);
//     fclose(fp2);

//     if(found == 0){
//         remove("temp.txt");
//         printf("Book not found!\n");
//     }
//     else{
//         if(remove("data.txt") != 0){
//             printf("Old file remove failed!\n");
//             return 1;
//         }
//         if(rename("temp.txt", "data.txt") != 0){
//             printf("File rename failed!\n");
//             return 1;
//         }

//         printf("File updated successfully!\n");
//     }

//     return 0;
// }


// #include <stdio.h>

// int main(){

//     FILE *fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int id;
//     char name[50];
//     float price;

//     while(fscanf(fp, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &id, name, &price) == 3){
//         printf("ID: %d\nName: %s\nPrice: %.2f\n", id, name, price);
//     }

//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>

// typedef struct{

//     char name[50];
//     int id;
//     float price;
// }Book;

// int main(){

//     FILE *fp1 = fopen("data.txt", "r");
//     if(fp1 == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     FILE *fp2 = fopen("temp.txt", "w");
//     if(fp2 == NULL){
//         puts("File temp open failed!");
//         fclose(fp1);
//         return 1;
//     }

//     Book b1;

//     int deleteID;
//     printf("Enter the ID of deleted? ");
//     scanf("%d", &deleteID);

//     int found = 0;
//     while(fscanf(fp1, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &b1.id, b1.name, &b1.price) == 3){
//         if(b1.id != deleteID){
//             fprintf(fp2, "ID: %d\nName: %s\nPrice: %.2f\n", b1.id, b1.name, b1.price);
//         }
//         else{
//             found = 1;
//             printf("ID: %d Successfulyy deleted!\n", b1.id);
//         }
//     }

//     fclose(fp1);
//     fclose(fp2);

//     if(found == 1){
//         remove("data.txt");
//         rename("temp.txt", "data.txt");
//     }
//     else{
//         remove("temp.txt");
//     }

//     return 0;
// }

// #include <stdio.h>

// int main(){

//     FILE *fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     printf("Enter the search ID: ");
//     int searchID;
//     scanf("%d", &searchID);

//     int id;
//     char name[50];
//     float price;

//     int found = 0;
//     while(fscanf(fp, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &id, name, &price) == 3){
//         if(id == searchID){
//             found = 1;
//             printf("Book found!\n");
//             printf("ID: %d\nName: %s\nPrice: %.2f\n", id, name, price);
//             break;
//         }
//     }

//     if(found == 0){
//         printf("Book not found!");
//     }

//     fclose(fp);
//     return 0;
// }


// #include <stdio.h>
// #include <string.h>

// int main(){

//     FILE *fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     char searchName[50];
//     printf("Enter the book name? ");
//     fgets(searchName, sizeof(searchName), stdin);
//     searchName[strcspn(searchName, "\n")] = '\0';

//     int id;
//     char name[50];
//     float price;

//     int found = 0;
//     while(fscanf(fp, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &id, name, &price) == 3){
//         if(strcmp(searchName, name) == 0){
//             printf("Book found!\n");
//             found = 1;
//             printf("ID: %d\nName: %s\nPrice: %.2f\n", id, name, price);
//             break;
//         }
//     }

//     if(found == 0){
//         printf("Book not found!");
//     }

//     fclose(fp);
//     return 0;
// }


// #include <stdio.h>

// int main(){

//     FILE *fp = fopen("data.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     static int count = 0;
//     int id;
//     char name[50];
//     float price;

//     while(fscanf(fp, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &id, name, &price) == 3){
//         count++;
//     }

//     printf("Total books count : %d", count);
//     fclose(fp);

//     return 0;
// }

// #include <stdio.h>
// #include <string.h>

// typedef struct{

//     char name[50];
//     int id;
//     float price;
// }Book;

// int addBook();
// int displayBooks();
// int searchById();
// int searchByName();
// int updateBook();
// int deleteBook();
// int countBooks();

// int main(){
//     while(1){
//         puts("====== Library Management System ======");
//         puts("1. Add Book");
//         puts("2. Display Books");
//         puts("3. Search Book by ID");
//         puts("4. Search Book by Name");
//         puts("5. Update Book");
//         puts("6. Delete Book");
//         puts("7. Count Books");
//         puts("8. Exit");

//         printf("Enter your choice: ");
//         int choice;
//         scanf("%d", &choice);
//         getchar();

//         switch(choice){

//             case 1:

//                 addBook();
//                 break;
            
//             case 2:

//                 displayBooks();
//                 break;

//             case 3:

//                 searchById();
//                 break;

//             case 4:

//                 searchByName();
//                 break;

//             case 5:

//                 updateBook();
//                 break;

//             case 6:

//                 deleteBook();
//                 break;

//             case 7:

//                 countBooks();
//                 break;

//             case 8:

//                 return 0;

//             default:

//                 puts("Enter the right choice!");
            
//         }
//     }
    
// }

// int addBook(){

//     FILE *fp = fopen("library.txt", "a");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     printf("Enter the number of books add? ");
//     int n;
//     scanf("%d", &n);
//     if(n <= 0){
//         puts("Check the input of add book!\n");
//         fclose(fp);
//         return 1;
//     }

//     Book b1[n];

//     printf("Enter the book details: \n");
//     getchar();
//     for(int i = 0; i < n; i++){
//         printf("ID: ");
//         scanf("%d", &b1[i].id);
//         getchar();
//         printf("Name: ");
//         fgets(b1[i].name, sizeof(b1[i].name), stdin);
//         b1[i].name[strcspn(b1[i].name, "\n")] = '\0';
//         printf("Price: ");
//         scanf("%f", &b1[i].price);
//         getchar();
//     }

//     for(int i = 0; i < n; i++){
//         fprintf(fp, "ID: %d\nName: %s\nPrice: %.2f\n", b1[i].id, b1[i].name, b1[i].price);
//         puts("File write successfully!\n");
//     }

//     fclose(fp);
//     return 0;
// }

// int displayBooks(){

//     FILE *fp = fopen("library.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     Book b1;

//     printf("The books details are: \n");
//     while(fscanf(fp, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &b1.id, b1.name, &b1.price) == 3){
//         printf("ID: %d\nName: %s\nPrice: %.2f\n", b1.id, b1.name, b1.price);
//     }
//     printf("The Books are displayed!\n");

//     fclose(fp);
//     return 0;
// }

// int searchById(){

//     FILE *fp = fopen("library.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int searchId;
//     printf("Enter the search ID: ");
//     scanf("%d", &searchId);

//     Book b1;

//     int found = 0;
//     while(fscanf(fp, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &b1.id, b1.name, &b1.price) == 3){
//         if(searchId == b1.id){
//             found = 1;
//             printf("Book found!\n");
//             printf("ID: %d\nName: %s\nprice: %.2f\n", b1.id, b1.name, b1.price);
//             break;
//         }
//     }

//     if(found == 0){
//         printf("Book not found!\n");
//     }

//     fclose(fp);
//     return 0;
// }

// int searchByName(){

//     FILE *fp = fopen("library.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     char searchName[50];
//     printf("Enter the search name: ");
//     fgets(searchName, sizeof(searchName), stdin);
//     searchName[strcspn(searchName, "\n")] = '\0';

//     Book b1;

//     int found = 0;
//     while(fscanf(fp, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &b1.id, b1.name, &b1.price) == 3){
//         if(strcmp(searchName, b1.name) == 0){
//             found = 1;
//             printf("Book found!\n");
//             printf("ID: %d\nName: %s\nPrice: %.2f", b1.id, b1.name, b1.price);
//             break;
//         }
//     }

//     if(found == 0){
//         puts("Book not found!");
//     }

//     fclose(fp);
//     return 0;
// }

// int updateBook(){

//     FILE *fp1 = fopen("library.txt", "r");
//     if(fp1 == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     FILE *fp2 = fopen("temp.txt", "w");
//     if(fp2 == NULL){
//         puts("File temp open failed");
//         fclose(fp1);
//         return 1;
//     }

//     Book b1;

//     int bookId;
//     printf("Enter the search ID for update: ");
//     scanf("%d", &bookId);

//     puts("The available operations are books update: ");
//     puts("1. Name");
//     puts("2. Price");
//     puts("3. Name and Price");

//     puts("Enter the choice: ");
//     int choice;
//     scanf("%d", &choice);

//     int found = 0;

//     switch(choice){

//         case 1:

//             found = 0;
//             printf("The Book details: \n");
//             while(fscanf(fp1, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &b1.id, b1.name, &b1.price) == 3){
//                 if(bookId == b1.id){
//                     found = 1;
//                     printf("ID: %d\nName: %s\nPrice: %.2f\n", b1.id, b1.name, b1.price);
//                     printf("Enter the updated book name: ");
//                     getchar();
//                     fgets(b1.name, sizeof(b1.name), stdin);
//                     b1.name[strcspn(b1.name, "\n")] = '\0';
//                 }
//                 fprintf(fp2, "ID: %d\nName: %s\nPrice: %.2f\n", b1.id, b1.name, b1.price);
//             }

//             fclose(fp1);
//             fclose(fp2);

//             if(found == 0){
//                 printf("Book not found!\n");
//                 remove("temp.txt");
//                 return 1;
//             }
//             else{
//                 printf("Book found!\n");
//                 remove("library.txt");
//                 rename("temp.txt", "library.txt");
//                 return 0;
//             }

//         case 2:

//             found = 0;
//             printf("The book details: \n");
//             while(fscanf(fp1, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &b1.id, b1.name, &b1.price) == 3){
//                 if(bookId == b1.id){
//                     found = 1;
                    
//                     printf("ID: %d\nName: %s\nPrice: %.2f\n", b1.id, b1.name, b1.price);
//                     printf("Enter the updated book price: ");
//                     scanf("%f", &b1.price);
//                 }
//                 fprintf(fp2, "ID: %d\nName: %s\nPrice: %.2f\n", b1.id, b1.name, b1.price);
//             }

//             fclose(fp1);
//             fclose(fp2);

//             if(found == 0){
                
//                 remove("temp.txt");
//                 printf("Book not found!\n");
//                 return 1;
//             }
//             else{
//                 remove("library.txt");
//                 rename("temp.txt", "library.txt");
//                 printf("Book found!\n");
//                 return 0;
//             }

//         case 3:

//             found = 0;
//             printf("The Book details: \n");
//             while(fscanf(fp1, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &b1.id, b1.name, &b1.price) == 3){
//                 if(bookId == b1.id){
//                     found = 1;
                    
//                     printf("ID: %d\nName: %s\nPrice: %.2f\n", b1.id, b1.name, b1.price);
//                     printf("Enter the updated book name: ");
//                     getchar();
//                     fgets(b1.name, sizeof(b1.name), stdin);
//                     b1.name[strcspn(b1.name, "\n")] = '\0';
//                     printf("Enter the updated book price: ");
//                     scanf("%f", &b1.price);
//                 }
//                 fprintf(fp2, "ID: %d\nName: %s\nPrice: %.2f\n", b1.id, b1.name, b1.price);
//             }

//             fclose(fp1);
//             fclose(fp2);

//             if(found == 0){
                
//                 remove("temp.txt");
//                 printf("Book not found!");
//                 return 1;
//             }
//             else{
//                 remove("library.txt");
//                 rename("temp.txt", "library.txt");
//                 printf("Book found!\n");
//                 return 0;
//             }

//         default:

//             puts("Check the choice of input!");
//             fclose(fp1);
//             fclose(fp2);
//             return 1;
            
//     }
// }

// int deleteBook(){

//     FILE *fp1 = fopen("library.txt", "r");
//     if(fp1 == NULL){
//         puts("File open failed!");
//         return 1;
//     }   

//     FILE *fp2 = fopen("temp.txt", "w");
//     if(fp2 == NULL){
//         puts("File temp open failed!");
//         fclose(fp1);
//         return 1;
//     }

//     Book b1;

//     int deleteId;
//     printf("Enter the delete id? ");
//     scanf("%d", &deleteId);

//     int found = 0;
//     while(fscanf(fp1, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &b1.id, b1.name, &b1.price) == 3){
//         if(b1.id != deleteId){
//             fprintf(fp2, "ID: %d\nName: %s\nPrice: %.2f\n", b1.id, b1.name, b1.price);
//         }
//         else{
//             found = 1;
//         }
//     }

//     fclose(fp1);
//     fclose(fp2); 

//     if(found == 1){
        
//         remove("library.txt");
//         rename("temp.txt", "library.txt");
//         printf("ID: %d deleted successfully", deleteId);
//     }
//     else{
//         remove("temp.txt");
//     }

//     return 0;
// }

// int countBooks(){
//     FILE *fp = fopen("library.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     int count = 0;
//     Book b1;

//     while(fscanf(fp, "ID: %d\nName: %49[^\n]\nPrice: %f\n", &b1.id, b1.name, &b1.price) == 3){
//         count++;
//     }

//     printf("Total books count: %d", count);

//     fclose(fp);
//     return 0;
// }


// #include <stdio.h>
// #include <string.h>

// typedef enum{

//     Available,
//     Issued
// }Status;

// typedef struct{

//     char bookName[30];
//     char author[30];
//     char category[30];
//     int bookId;
//     float price;
//     Status status;
// }Book;

// static char *enumVals[] = {"Available", "Issued"};

// int main(){

//     FILE *fp = fopen("books.txt", "a");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     printf("How many books do you add? ");
//     int n;
//     scanf("%d", &n);

//     Book b1[n];
//     for(int i = 0; i < n; i++){
//         printf("Enter the Book %d details:\n", i + 1);
//         printf("ID: ");
//         scanf("%d", &b1[i].bookId);
//         printf("Name: ");
//         getchar();
//         fgets(b1[i].bookName, sizeof(b1[i].bookName), stdin);
//         b1[i].bookName[strcspn(b1[i].bookName, "\n")] = '\0';
//         printf("Author: ");
//         fgets(b1[i].author, sizeof(b1[i].author), stdin);
//         b1[i].author[strcspn(b1[i].author, "\n")] = '\0';
//         printf("Category: ");
//         fgets(b1[i].category, sizeof(b1[i].category), stdin);
//         b1[i].category[strcspn(b1[i].category, "\n")] = '\0';
//         printf("Price: ");
//         scanf("%f", &b1[i].price);
//         b1[i].status = Available;
//     }

//     for(int i = 0; i < n; i++){
//         fprintf(fp, "ID: %d\nName: %s\nAuthor: %s\nCategory: %s\nPrice: %.2f\nStatus: %s\n", b1[i].bookId, b1[i].bookName, b1[i].author, b1[i].category, b1[i].price, enumVals[b1[i].status]);
//     }

//     fclose(fp);
//     return 0;
// }

// #include <stdio.h>

// int main(){

//     FILE *fp = fopen("books.txt", "r");
//     if(fp == NULL){
//         puts("File open failed!");
//         return 1;
//     }

//     char line[100];
//     while(fgets(line, sizeof(line), fp) != NULL){
//         printf("%s", line);
//     }

//     fclose(fp);
//     return 0;
// }


#include <stdio.h>

typedef enum{

    Available,
    Issued
}Status;

typedef struct{

    char name[50];
    char author[50];
    char category[50];
    int id;
    float price;
    Status status; 
}Book;

int loadBooks(Book, FILE*);

char *values[] = {"Available", "Issued"};

int main(){

    FILE *fp = fopen("books.txt", "r");
    if(fp == NULL){
        puts("File open failed!");
        return 1;
    }

    Book b1;

    int bookCount = loadBooks(b1, fp);

    printf("%d", bookCount);

    fclose(fp);
    return 0;
}

int loadBooks(Book b1, FILE *fp){
    int bookCount = 0;

    while(fscanf(fp, "ID: %d\nName: %49[^\n]\nAuthor: %49[^\n]\nCategory: %49[^\n]\nPrice: %f\nStatus: %s\n", &b1.id, b1.name, b1.author, b1.category, &b1.price, &b1.status) != EOF){
        bookCount++;
    }

    return bookCount;
}