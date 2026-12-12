#include <stdio.h>
#include "func.h"
int main(){
    int sum = add(5,3);
    int substract = sub(7,3);
    int multiply = mul(5,5);
    printf("addition of two numbers: %d\nsubstraction of two numbers: %d\nmultiplicaton two numbers: %d ",sum,substract,multiply);
    return 0;
}