#include <stdio.h>

char name[20];
char age[5];
char marks[10];

void addStudent();
int viewStudentDetails();

int main(){
    int ch;
    
    puts("The available operations :");
    while(1){
        
        puts("--1. Add student details--");
        puts("--2. View students details--");
        puts("--3. Exit--");

        puts("Enter your choice : ");
        scanf("%d",&ch);
        switch(ch){

        case 1:
            addStudent();
            break;

        case 2:
            viewStudentDetails();
            break;
        case 3:
            puts("Exit successfully!");
            return 0;
        default :
            puts("check  the value?");
            return 1;
    }
    }

    

    return 0;
}

void addStudent(){
    FILE *fp = fopen("Student Details.txt", "a");

    if(fp == NULL){
        fp = fopen("Student Details.txt", "w");
    }

    puts("Enter the name : ");
    scanf("%s",name);
    puts("Enter the age : ");
    scanf("%s",age);
    puts("Enter your marks : ");
    scanf("%s",marks);

    fprintf(fp, "%s %s %s\n",name,age,marks);

    fclose(fp);
}

int viewStudentDetails(){
    FILE *fp = fopen("Student Details.txt", "r");

    if(fp == NULL){ 
        puts("file can't open!");
        return 1;
    }

    puts("The students detailed list : \n");
    while(fscanf(fp,"%s %s %s\n", name, age, marks) == 3){
        printf("Name : %s\nAge : %s\nMarks : %s\n\n\n",name,age,marks);
    }

    fclose(fp);
    return 0;
}