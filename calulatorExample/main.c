#include <stdio.h>
#include "calculator.h"

int main(){

    int a;
    int b;
    
    printf("Enter the value of a: ");
    scanf("%d", &a);

    printf("Enter the value of b: ");
    scanf("%d", &b);

    puts("What operation do you need?");
    puts("1. Add");
    puts("2. Subtract");
    puts("3. Multiply");
    puts("4. Divide");

    int choice;
    printf("Enter the choice: ");
    scanf("%d", &choice);

    switch(choice){

        case 1: 

            printf("%d", calculate(add, a, b));
            break;

        case 2:

            printf("%d", calculate(subtract, a, b));
            break;

        case 3: 

            printf("%d", calculate(multiply, a, b));
            break;

        case 4: 

            if(b == 0){
                printf("Wrong input!");
            }
            else{
                printf("%d", calculate(divide, a, b));
            }
            break;

        default:

            printf("Wrong choice!");
    
    }
    return 0;
}