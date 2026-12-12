#include <stdio.h>
int main(){ 
    char arr[20];
    fgets(arr,sizeof(arr),stdin);
    puts("you entered the string here :");
    puts(arr);
    return 0;
}