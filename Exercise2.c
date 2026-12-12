#include<stdio.h>
void main(){
    char name[50];
    printf("Enter full name: ");
    scanf("%s", name); 
    fgets(name);

    return;
}
