// #include <stdio.h>

// struct Student{

//     char name[20];
//     int rollno;
//     float marks;
// };

// int main(){

//     int n;
//     puts("Enter the no.of Students :");
//     scanf("%d",&n);

//     struct Student s[n];

//     for(int i = 0; i < n; i++){

//         puts("Enter the name of the student :");
//         scanf("%s", s[i].name);

//         puts("Enter the student roll no :");
//         scanf("%d", &s[i].rollno);

//         puts("Enter the marks :");
//         scanf("%f", &s[i].marks);
//     }

//     for(int i = 0; i <  n; i++){

//         printf("Name : %s\n", s[i].name);
//         printf("Roll no : %d\n", s[i].rollno);
//         printf("Marks : %.2f\n", s[i].marks);
//         puts("");
//         puts("");
//     }

//     return 0;

// }


// #include <stdio.h>

// struct number{

//     int num1;
//     int num2;
//     float total;
// };

// void addNum(struct number *p1){
//     p1 -> total = p1 -> num1 + p1 -> num2;
// }

// void subNum(struct number *p2){
//     p2 -> total = p2 -> num1 - p2 -> num2;
// }

// void mulNum(struct number *p3){
//     p3 -> total = p3 -> num1 * p3 -> num2;
// }

// void divNum(struct number *p4){
//     p4 -> total = p4 -> num1 / p4 -> num2;
// }
// int main(){

//     struct number val;

//     puts("Enter the first number : ");
//     scanf("%d", &val.num1);

//     puts("Enter the second number : ");
//     scanf("%d", &val.num2);

//     puts("The available operations are : ");
//     puts("1. Addition");
//     puts("2. Substraction");
//     puts("3. Multiplication");
//     puts("4. Division");
//     puts("5. Exit the program.");

//     while(1){
//         puts("Enter the operation number : ");
//         int num;
//         scanf("%d", &num);

//         switch(num){
        
//         case 1:

//             addNum(&val);
//             puts("Addition of two numbers : ");
//             printf("%.2f\n", val.total);
//             break;

//         case 2:

//             subNum(&val);
//             puts("Substraction of two numbers : ");
//             printf("%.2f\n", val.total);
//             break;

//         case 3:

//             mulNum(&val);
//             puts("Multiplication of two numbers : ");
//             printf("%.2f\n", val.total);
//             break;

//         case 4:

//             divNum(&val);
//             puts("Division of two numbers : ");
//             printf("%.2f", val.total);
//             break;

//         case 5:

//             return 0;

//         default :
            
//             puts("Check the operations number!");
//             break;
                
//         }
//     }

//     printf("%d", __LINE__);

//     return 0;
// }



// #include <stdio.h>

// struct Student{

//     char name[20];
//     int rollno;
//     int marks[5];
//     float total;
//     float percentage;
// };

// void calculation(struct Student *ptr,int length){

//     ptr -> total = 0;
//     ptr -> percentage = 0;
//     for(int i = 0; i < length; i++){
//         ptr -> total += ptr -> marks[i];
//     }
//     ptr -> percentage = ptr -> total / length ;
// }

// int main(){

//     struct Student std[20];

//     int i = 0;
//     int operNum;

//     while(1){

//         puts("The available operations are :");
//         puts("1. Add the student details");
//         puts("2. Display the student details");
//         puts("3. Save the file.");
//         puts("4. Exit the program");
        
    
    
//         puts("Enter the operation number :");
//         scanf("%d", &operNum);

//         switch(operNum){

//         case 1:

//             puts("Enter the student name :");
//             scanf("%s", std[i].name);

//             puts("Enter the student roll number :");
//             scanf("%d", &std[i].rollno);

//             puts("Enter the student marks :");
//             for(int j = 0; j < 5; j++){
//                 printf("Subject %d :", j+1);
//                 scanf("%d", &std[i].marks[j]);
//             }

//             int length = sizeof(std[i].marks) / sizeof(std[i].marks[0]);
//             calculation(&std[i],length);

//             puts("");
//             puts("");
//             i++;

//             break;
        
//         case 2:
            
//             for(int count = 0; count < i; count++){

//                 printf("Student number : %d\n\n", count+1);
//                 printf("Student Name : %s\n", std[count].name);
//                 printf("Student Rollno : %d\n\n", std[count].rollno);
//                 for(int k = 0; k < 5; k++){
//                     printf("Subject %d mark: ", i+1);
//                     printf("%d\n", std[count].marks[k]);
//                 }
//                 puts("");
//                 printf("Total Marks : %.2f\n", std[count].total);
//                 printf("Percentage : %.2f\n\n\n", std[count].percentage);
//             }

//             break;

//         case 3:
//             FILE *ptr = fopen("Student Details.txt","a");
//             if(ptr == NULL){
//                 puts("could't open file!");
//                 return 1;
//             }
//             fprintf(ptr,"Student number : %d\n\n", i-1);
//             fprintf(ptr,"Student Name : %s\n", std[i-1].name);
//             fprintf(ptr,"Student Rollno : %d\n\n", std[i-1].rollno);
//             for(int k = 0; k < 5; k++){
//                 fprintf(ptr,"Subject %d mark: ", k+1);
//                 fprintf(ptr,"%d\n", std[i-1].marks[k]);
//             }
//             fprintf(ptr,"Total Marks : %.2f\n", std[i-1].total);
//             fprintf(ptr,"Percentage : %.2f\n\n\n", std[i-1].percentage);
//             fclose(ptr);
//             break;

//         case 4:

//             puts("Exit the operation!!!!");
//             return 0;


//         default :

//             puts("Check the operation number ?");
//             break;

//         }
//     }


//     return 0;
// }





// #include <stdio.h>

// struct Student{

//     char name[20];
//     int rollno;
//     int m1,m2,m3;
//     float total;
//     float average;
// };

// struct Student calculateResult(char name[20], int rollno, int m1, int m2, int m3){

//     struct Student temp;

//     int i = 0;
//     while(name[i] != '\0'){
//         temp.name[i] = name[i];
//         i++;
//     }
//     temp.name[i] = '\0';
//     temp.rollno = rollno;

//     temp.m1 = m1;
//     temp.m2 = m2;
//     temp.m3 = m3;

//     temp.total = m1 + m2 + m3;
//     temp.average = temp.total / 3.00;

//     return temp;
// }
// int main(){

//     struct Student s1 = calculateResult("sakthivel", 101, 80, 70, 85);
//     struct Student s2 = calculateResult("mathesh", 102, 90,95,96);

//     puts("Student 1 details : \n\n");
//     printf("%s\n", s1.name);
//     printf("%d\n", s1.rollno);
//     printf("%.2f\n", s1.total);
//     printf("%.2f\n\n\n", s1.average);

//     puts("Student 2 details : \n\n");
//     printf("%s\n", s2.name);
//     printf("%d\n", s2.rollno);
//     printf("%.2f\n", s2.total);
//     printf("%.2f\n", s2.average);


//     return 0;
// }

// #include <stdio.h>
// #include <string.h>


// struct marks{

//     int maths;
//     int science;
//     float total;
//     float average;
// };

// struct student{

//     char name[20];
//     int rollno;
//     char gender;
//     struct marks m;
// };

// void calculate(struct student *s1);

// int main(){
//     struct student s;
    
//     strcpy(s.name, "sakthivel");
//     s.rollno = 101;
//     s.gender = 'M';
//     s.m.maths = 80;
//     s.m.science = 78;

//     calculate(&s);

//     puts("student details :\n");
//     printf("Student Name ; %s\n", s.name);
//     printf("roll number : %d\n", s.rollno);
//     printf("gender : %c\n", s.gender);
//     printf("maths : %d\n", s.m.maths);
//     printf("science : %d\n\n", s.m.science);

//     printf("total marks : %.2f\n", s.m.total);
//     printf("average marks : %.2f", s.m.average);

//     return 0;
// }

// void calculate(struct student *s1){

//     s1 -> m.total = s1 -> m.maths + s1 -> m.science;
//     s1 -> m.average = s1 -> m.total / 2;
// }


// #include <stdio.h>
// #include <string.h>

// struct display{

//     float screen_size;
//     char resolution[25];
// };

// struct laptop{

//     char model_name[20];
//     char ram_gb[10];
//     struct display disp;
// };

// struct asset{

//     int asset_id;
//     int base_rent_per_month;
//     int maintenance_fee;
//     int total_asset_cost;
//     struct laptop lap;
// };

// struct employee{

//     int emp_id;
//     char emp_name[20];
//     char dep[30];
//     struct asset ast;
// };

// void calculate_cost(struct employee *e1);

// int main(){

//     struct employee e;
    
//     e.emp_id = 100;
//     strcpy(e.emp_name, "sakthivel");
//     strcpy(e.dep, "Information Technology");
//     e.ast.asset_id = 1000;
//     e.ast.base_rent_per_month = 2000;
//     e.ast.maintenance_fee = 700;

//     calculate_cost(&e);

//     strcpy(e.ast.lap.model_name, "Dell xps 15");
//     strcpy(e.ast.lap.ram_gb, "8 GB");
//     e.ast.lap.disp.screen_size = 15.6;
//     strcpy(e.ast.lap.disp.resolution, "1920 * 1080");

//     puts("Emplyee Details \n");
//     printf("Employee ID : %d\n", e.emp_id);
//     printf("Employee Name : %s\n", e.emp_name);
//     printf("Department : %s\n\n", e.dep);
//     printf("Asset ID : %d\n", e.ast.asset_id);
//     printf("Laptop Model : %s\n", e.ast.lap.model_name);
//     printf("RAM :%s\n", e.ast.lap.ram_gb);
//     printf("Display : %.1f inches (%s)\n\n", e.ast.lap.disp.screen_size, e.ast.lap.disp.resolution);
//     printf("Monthly Base Rent : Rs. %d\n", e.ast.base_rent_per_month);
//     printf("Maintenance Fee : Rs. %d\n", e.ast.maintenance_fee);
//     printf("Total Monthly Cost : Rs. %d", e.ast.total_asset_cost);


//     return 0;
// }

// void calculate_cost(struct employee *e1){

//     e1 -> ast.total_asset_cost = e1 -> ast.base_rent_per_month + e1 -> ast.maintenance_fee;
// }




// #include <stdio.h>
// #include <string.h>

// struct Address{

//     char street[20];
//     char city[20];
//     int pincode;
// };

// struct employee{

//     int id;
//     char name[30];
//     double salary;
//     int isActive;
//     struct Address address;
// };

// struct department{

//     char departmentName[30];
//     int emp_count;
//     struct employee employees[4];
// };

// struct company{

//     char companyName[30];
//     int departmentCount;
//     struct department departments[2];
//     double (*calculateTotalPayroll)(struct company*);
// };

// void initCompany(struct company *comp, char *name);
// void addDepartment(struct company *comp, char *departmentName);
// void addEmployee(struct department *dept, int id, char *name, double salary, char *street, char *city, int pin);
// double calculatePayroll(struct company *comp);
// void displayCompany(struct company *comp);

// int main(){

//     struct company company;
//     initCompany(&company, "TechCorp solutions");

//     addDepartment(&company, "Engineering");
//     addDepartment(&company, "Marketing");

//     addEmployee(&company.departments[0], 101, "alice smith", 95000.00, "123 tech lane", "san francisco", 95101);
//     addEmployee(&company.departments[0], 102, "bob jones", 88000.00, "456 code ave", "san jose", 95110);

//     addEmployee(&company.departments[1], 201, "carol white", 72000.00, "789 ad bld", "new york", 10001);

//     company.calculateTotalPayroll = calculatePayroll;

//     displayCompany(&company);

//     return 0;
// }

// void initCompany(struct company *comp, char *name){

//     strncpy(comp -> companyName, name, sizeof(comp -> companyName) -1 );
//     comp -> companyName[sizeof(comp -> companyName)] = '\0';
//     comp -> departmentCount = 0;
//     comp -> calculateTotalPayroll = NULL ;
// }

// void addDepartment(struct company *comp, char *name){
//     if(comp -> departmentCount >= 2){
//         printf("Maximum department limit reached!");
//         return;
//     }
//     struct department *dept = &comp -> departments[comp -> departmentCount];

//     strncpy(dept -> departmentName, name, sizeof(dept -> departmentName) - 1);
//     dept -> departmentName[sizeof(dept -> departmentName) - 1] = '\0';
//     dept -> emp_count = 0;

//     for(int i = 0;i < 4; i++){
//         dept -> employees[i].isActive = 0;
//     }
//     comp -> departmentCount++;
// }

// void addEmployee(struct department *dept, int id, char *name, double salary, char *street, char *city, int pin){
    
//     if(dept -> emp_count >= 4){
//         printf("maximum employees reached");
//         return;
//     }
//     struct employee *emp = &dept -> employees[dept -> emp_count];
//     emp ->  id = id;
//     strncpy(emp -> name, name, sizeof(emp -> name) - 1);
//     emp -> name[sizeof(emp -> name) - 1] = '\0';
//     emp -> salary = salary;
//     emp -> isActive = 1;

//     strncpy(emp -> address.street, street, sizeof(emp -> address.street) - 1);
//     emp -> address.street[sizeof(emp -> address.street) -1 ] = '\0';

//     strncpy(emp -> address.city, city, sizeof(emp -> address.city) - 1);
//     emp -> address.city[sizeof(emp -> address.city) - 1] = '\0';

//     emp -> address.pincode = pin;
//     dept -> emp_count++;
// }

// double calculatePayroll(struct company *comp){

//     double total = 0.0;
//     for(int i = 0; i < comp -> departmentCount; i++){
//         struct department *dept = &comp -> departments[i];
//         for(int j = 0; j < dept -> emp_count; j++){
//             if(dept -> employees[j].isActive){
//                 total += dept -> employees[j].salary;
//             }
//         }
//     }
//     return total;
// }

// void displayCompany(struct company *comp){

//     printf("company : %s", comp -> companyName);

//     for(int i = 0; i < comp -> departmentCount; i++){
//         struct department *dept = &comp -> departments[i];
//         for(int j = 0; j < dept -> emp_count; j++){
//             if(dept -> employees[j].isActive){
//                 printf("Employee ID : %d\nEmployee Name ; %s\nSalary : %f\n", dept -> employees[j].id, dept -> employees[j].name, dept -> employees[j].salary);
//                 printf("Address : %s, %s, %d\n", dept -> employees[j].address.street, dept -> employees[j].address.city, dept -> employees[j].address.pincode);
//             }
//         }
//     }
// }



// #include <stdio.h>

// struct marks{
//     int maths;
//     int science;
// };

// struct student{

//     int rollno;
//     char name[30];
//     struct marks m;
//     struct student *next;
// };

// void printReportCard(struct student *s);

// int main(){

//     struct student s3 = {103, "bala", {91, 95}, NULL}; 
//     struct student s2 = {102, "mathesh", {85, 90}, &s3};  
//     struct student s1 = {101, "sakthivel", {80, 70}, &s2};

//     printReportCard(&s1);
//     return 0;
// }

// void printReportCard(struct student *s){

//     if(s == NULL){
//         return;
//     }
//     puts("Student Details :");
//     printf("rollno: %d", s -> rollno);
//     printf("name : %s", s -> name);
//     puts("marks :");
//     printf("maths = %d\nscience = %d", s -> m.maths, s -> m.science);
//     int total = s -> m.maths + s -> m.science ;

//     printReportCard(s -> next);
// }

// #include <stdio.h>

// struct date{

//     int day;
//     int month;
//     int year;
// };

// struct employee{

//     int id;
//     char name[30];
//     float salary;
//     struct date join_date;
//     struct employee *next;
// };

// void processHighScorers(struct employee *emp, float minSalary);

// int main(){

//     struct employee e4 = {101, "sakthivel", 45000.00, {12, 7, 2012}, NULL};
//     struct employee e3 = {102, "mathesh", 88000.00, {10, 6, 2012}, &e4};
//     struct employee e2 = {103, "bala", 87000.00, {10, 6, 2012}, &e3};
//     struct employee e1 = {104, "name", 49500.00, {9, 9, 2012}, &e2};

//     processHighScorers(&e1, 50000);

//     return 0;
// }

// void processHighScorers(struct employee *emp, float minSalary){

//     if(emp == NULL){
        
//         return;
//     }
//     processHighScorers(emp -> next, minSalary);

//     if(emp -> salary >= minSalary){
//         printf("Employee ID : %d\nName : %s\nSalary : %.2f\nJoin Date : %d-%d-%d\n\n", emp -> id,emp -> name, emp -> salary, emp -> join_date.day, emp -> join_date.month, emp -> join_date.year);
//     }
// }

// #include <stdio.h>

// int add(int a, int b){
//     return a + b;
// }

// int main(){

//     int (*ptr)(int, int);
//     // int *ptr;
//     ptr = &add;
//     printf("%d", ptr(5, 10));
//     return 0;
// }


// # include <stdio.h>
// #include <string.h>

// struct student{

//     int id;
//     char name[50];
//     int marks;
//     int status;
// };

// struct schoolDatabase{

//     struct student students[100];
//     int activeCount;
// };

// int init_database(struct schoolDatabase *database);
// int add_student(struct schoolDatabase *database, int id, char *name, int marks, int status);
// int find_top_student(struct schoolDatabase *database);
// void apply_curving_bonus(struct schoolDatabase *database, int bonus);
// void print_failing_students(struct schoolDatabase *database, int passing_marks);

// int main(){

//     struct schoolDatabase db;

//     init_database(&db);

//     add_student(&db, 101, "sakthivel", 87, 1);
//     add_student(&db, 102, "mathesh", 95, 1);
//     add_student(&db, 103, "bala", 98, 1);

//     find_top_student(&db);

//     apply_curving_bonus(&db, 5);

//     print_failing_students(&db, 50);
    
//     return 0;
// }

// int init_database(struct schoolDatabase *database){

//     if(database == NULL){
//         puts("check the database reference!!\n");
//         return 0;        
//     }

//     database -> activeCount = 0;
// }

// int add_student(struct schoolDatabase *database, int id, char *name, int marks, int status){
    
//     if(database -> activeCount >= 100){
//         puts("database capacity is full\n");
//         return 0;
//     }
//     // struct student *student = database -> students[database -> activeCount];
//     // student -> id = id;
//     // strncpy(student -> name, name, sizeof(student -> name));
//     // student -> marks = marks;
//     // student -> status = status;
//     struct student *st = database -> students + database -> activeCount;
//     st -> id = id;
//     strncpy(st -> name, name, sizeof(st -> name) - 1);
//     st -> name[sizeof(st -> name) - 1] = '\0';
//     st -> marks = marks;
//     st -> status = status;

//     database -> activeCount++;   
// }

// int find_top_student(struct schoolDatabase *database){
//     int n = database -> activeCount;
//     for(int i = 0; i < n; i++){
//         struct student *st_max = database -> students;
//         for(int j = i + 1; j < n - i - 1; j++){
//             struct student *st = database -> students + j;
//             if(st -> marks > st_max -> marks){
//                 st_max = st;
//             }
//         }
//         struct student *st = database -> students + i;
//         int temp = st_max -> marks;
//         st_max -> marks = st -> marks;
//         st -> marks = temp;
//     }
// }

// void apply_curving_bonus(struct schoolDatabase *database, int bonus){
//     int n = database -> activeCount;
//     for(int i = 0; i < n; i++){
//         struct student *st = database -> students + i;
//         int total = st -> marks + bonus;
//         if(total >= 100){
//            st -> marks = 100;
//         }
//         else{
//             st -> marks = total;
//         }
//     }
//     puts("Student Details :\n");
//     for(int i = 0; i < n; i++){
//         struct student *st = database -> students + i;
//         printf("Student ID : %d\nname : %s\nmarks : %d\nStatus : %d\n\n", st -> id, st -> name, st -> marks, st -> status);
//     }
// }

// void print_failing_students(struct schoolDatabase *database, int passing_marks){

//     int flag = 0;
//     int n = database -> activeCount;
//     puts("The Failing Students List :\n");
//     for(int i = 0; i < n; i++){
//         struct student *st = database -> students + i;
//         if(st -> marks < passing_marks){
//             printf("Student ID : %d\nname : %s\nmarks : %d\nStatus : %d\n\n", st -> id, st -> name, st -> marks, st -> status);
//             flag = 1;
//         }
//     }
//     if(flag == 0){
//         printf("No failed students.\n");
//     }
//     else{
//         puts("Successfully displayed!");
//     }
// }

// #include <stdio.h>

// struct student{

//     int rollno;
//     char name[30];
//     int marks;
// };

// void updateMarks(struct student s){
//     s.marks = 80;
//     printf("%d %s %d\n\n", s.rollno, s.name, s.marks);
// }

// int main(){

//     struct student s1 = {101, "sakthivel", 88};
//     updateMarks(s1);
//     printf("%d %s %d",s1.rollno, s1.name, s1.marks);
//     return 0;
// }

// #include <stdio.h>
// #include <string.h>

// struct student{

//     char name[30];
//     int evaluation_mode;
//     union result{
//         int marks;
//         char grade;
//     }result;
// };

// int main(){

//     struct student s1;
//     strcpy(s1.name, "karthik");
//     s1.evaluation_mode = 1;
//     s1.result.marks = 92;

//     struct student s2;
//     strcpy(s2.name, "priya");
//     s2.evaluation_mode = 2;
//     s2.result.grade = 'O';

//     puts("student details : \n");
//     puts("Student 1\n");
//     printf("Name : %s\n", s1.name);
//     if(s1.evaluation_mode == 1){
//         printf("Result : %d\n", s1.result.marks);
//     }

//     puts("Student 2\n");
//     printf("Name : %s\n", s2.name);
//     if(s2.evaluation_mode == 2){
//         printf("Result : %c Grade\n", s2.result.grade);
//     }

//     printf("Size of union : %zu", sizeof(s1.result));

//     return 0;
// }



// #include <stdio.h>

// struct vehicle{
//     char brandName[30];
//     int price;
//     int vehicle_type;
//     union spec{
//         int seating_capacity;
//         float mileage;
//     } spec;
// };

// int main(){
    
//     struct vehicle v1 = {.brandName = "Tata Nexon", .price = 1000000, .vehicle_type = 1, .spec.seating_capacity = 5};
//     struct vehicle v2 = {.brandName = "Yamaha R15", .price = 180000, .vehicle_type = 2, .spec.mileage = 45.5};

//     puts("vehicle details : \n");
//     if(v1.vehicle_type == 1){
//         printf("Brand Name : %s\nPrice : %d\nVehicle Type : Car\nSeating Capacity : %d\n\n", v1.brandName, v1.price, v1.spec.seating_capacity);
//     }      

//     if(v2.vehicle_type == 2){
//         printf("Brand Name : %s\nPrice : %d\nVehicle Type : Bike\nMileage : %.2f\n\n", v2.brandName, v2.price,v2.spec.mileage);
//     }
//     return 0;
// }


// #include <stdio.h>

// typedef int id_type;

// typedef struct{

//     char title[30];
//     float price;
//     id_type bookID;
// }Book;

// int main(){

//     Book b1;
//     puts("Enter the book title :");
//     fgets(b1.title, sizeof(b1.title), stdin);
//     puts("Enter the book price :");
//     scanf("%f",&b1.price);
//     puts("Enter the book ID :");
//     scanf("%d",&b1.bookID);
//     printf("\n title : %s", b1.title);
//     printf("\n price : %.2f", b1.price);
//     printf("\n id : %d", b1.bookID);
//     return 0;
// }

// #include <stdio.h>

// typedef int AccountNo;
// typedef char Name[30];

// typedef struct{

//     Name customer_name;
//     AccountNo acc_number;
//     float balance;
// }customer;

// int main(){

//     customer c1, c2;
//     puts("Enter the customer Name : ");
//     fgets(c1.customer_name, sizeof(c1.customer_name), stdin);
//     puts("Enter the account number : ");
//     scanf("%d", &c1.acc_number);
//     puts("Enter the balance : ");
//     scanf("%f", &c1.balance);
//     puts("\nEnter the customer Name : ");
//     fgets(c2.customer_name, sizeof(c2.customer_name), stdin);
//     puts("Enter the account number : ");
//     scanf("%d", &c2.acc_number);
//     puts("Enter the balance : ");
//     scanf("%f", &c2.balance);

//     printf("Customer Name : %s\n", c1.customer_name);
//     printf("Account Number : %d\n", c1.acc_number);
//     printf("Balance : %.2f\n", c1.balance);
//     printf("Customer Name : %s\n", c2.customer_name);
//     printf("Account Number : %d\n", c2.acc_number);
//     printf("Balance : %.2f", c2.balance);
//     return 0;
// }

// #include <stdio.h>
// #include <string.h>

// typedef struct{

//     char city[20];
//     int pincode;
// }Address;

// typedef struct{

//     int rollno;
//     char name[30];
//     float marks;
//     Address address; 
// }student;

// void displayStudent(student std[], int n);
// void findTopper(student std[], int n);

// int main(){

//     int n;
//     puts("Enter the number of student details :");
//     scanf("%d", &n);
//     student std[n];
//     for(int i = 0; i < n; i++){
//         puts("Enter the rollno : ");
//         scanf("%d", &std[i].rollno);
//         getchar();
//         puts("Enter the name : ");
//         fgets(std[i].name, sizeof(std[i].name), stdin);
//         std[i].name[strcspn(std[i].name, "\n")] = '\0';
//         puts("Enter the marks : ");
//         scanf("%f", &std[i].marks);
//         getchar();
//         puts("Enter the city : ");
//         fgets(std[i].address.city, sizeof(std[i].address.city), stdin);
//         std[i].address.city[strcspn(std[i].address.city, "\n")] = '\0';
//         puts("Enter the pincode : ");
//         scanf("%d", &std[i].address.pincode);
//         getchar();
//     }
//     displayStudent(std, n);
//     findTopper(std, n);
//     return 0;
// }

// void displayStudent(student std[],int n){
//     puts("Student Details :");
//     for(int i = 0; i < n; i++){
//         printf("Student %d : \n", i + 1);
//         printf("Name : %s\nRollno : %d\nMarks : %.2f\nCity : %s\nPincode : %d\n", std[i].name, std[i].rollno, std[i].marks, std[i].address.city, std[i].address.pincode);
//     }
// }

// void findTopper(student std[], int n){
//     int findInd = 0;
//     for(int i = 1; i < n; i++){
//         if(std[findInd].marks < std[i].marks){
//             findInd = i;
//         }
//     }
//     puts("\nTopper Student : ");
//     printf("Name : %s\nRollno : %d\nMarks : %.2f\nCity : %s\nPincode : %d", std[findInd].name, std[findInd].rollno, std[findInd].marks, std[findInd].address.city, std[findInd].address.pincode);
// }

// #include <stdio.h>
// #include <string.h>

// typedef struct{

//     char dept_name[30];
//     int dept_id;
// }department;

// typedef struct{
    
//     int emp_id;
//     char emp_name[30];
//     float salary;
//     department dept;
// }employee;

// typedef employee *empPtr;

// void getDetails(empPtr emp, int n);
// void displayEmployees(empPtr emp, int n);
// void findHighSalary(empPtr emp, int n);

// int main(){

//     int n;
//     puts("Enter the number of employees : ");
//     scanf("%d", &n);
//     getchar();
//     employee emp[n];

//     getDetails(emp, n);
//     displayEmployees(emp, n);
//     findHighSalary(emp, n);

//     return 0;
// }

// void getDetails(empPtr emp, int n){

//     for(int i = 0; i < n; i++){
//         printf("\n\nStudent -%d\n\n", i+1);
//         puts("Enter the ID : ");
//         scanf("%d", &emp[i].emp_id);
//         getchar();
//         puts("Enter the name : ");
//         fgets(emp[i].emp_name, sizeof(emp[i].emp_name), stdin);
//         emp[i].emp_name[strcspn(emp[i].emp_name, "\n")] = '\0';
//         puts("Enter the salary : ");
//         scanf("%f", &emp[i].salary);
//         getchar();
//         puts("Enter the Department name : ");
//         fgets(emp[i].dept.dept_name, sizeof(emp[i].dept.dept_name), stdin);
//         emp[i].dept.dept_name[strcspn(emp[i].dept.dept_name, "\n")] = '\0';
//         puts("Enter the Department ID : ");
//         scanf("%d", &emp[i].dept.dept_id);
//         getchar();
//     }
// }

// void displayEmployees(empPtr emp, int n){

//     for(int i = 0; i < n; i++){
//         printf("Student %d details\n\n", i + 1);
//         printf("ID : %d\nName : %s\nSalary : %.2f\nDepartment Name : %s\nDepartment ID : %d\n\n", emp[i].emp_id, emp[i].emp_name, emp[i].salary, emp[i].dept.dept_name, emp[i].dept.dept_id);
//     }
// }

// void findHighSalary(empPtr emp, int n){

//     int highInd = 0;
//     for(int i = 1; i < n; i++){
//         if(emp[highInd].salary < emp[i].salary){
//             highInd = i;
//         }
//     }
//     puts("High salary employee details :\n");
//     printf("ID : %d\nName : %s\nSalary : %.2f\nDepartment Name : %s\nDepartment ID : %d\n", emp[highInd].emp_id, emp[highInd].emp_name, emp[highInd].salary, emp[highInd].dept.dept_name, emp[highInd].dept.dept_id);
// }

#include <stdio.h> 
 
void change(int **p, int *q) { 
    **p = **p + 10; 

    *q = *q + 5; 
 
    *p = q; 
} 
 
int main() { 
    int a = 10; 
    int b = 20; 
    int *p = &a; 
 
    printf("%d %d %d\n", a, b, *p); 
 
    change(&p, &b); 
 
    printf("%d %d %d\n", a, b, *p); 
 
    return 0; 
}